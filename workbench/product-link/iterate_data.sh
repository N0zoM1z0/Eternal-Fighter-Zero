#!/usr/bin/env bash
# Fixed-point data ordering: map operands, reorder objects, relink; N rounds.
set -u
cd "$(dirname "$0")/../.."
for i in $(seq 1 "${1:-4}"); do
  scripts/repo-python workbench/product-link/data_map.py > /dev/null
  scripts/repo-python workbench/product-link/data_order.py
  timeout 900 scripts/repo-python workbench/product-link/link_product.py > /dev/null 2>&1
  echo "round $i: $(scripts/repo-python workbench/product-link/iat_order.py | head -1 | awk '{print $NF}') imports; $(scripts/repo-python workbench/product-link/compare_image.py | head -1 | grep -o 'differing [0-9]*') text; $(scripts/repo-python workbench/product-link/first_data_diff.py | head -1)"
done

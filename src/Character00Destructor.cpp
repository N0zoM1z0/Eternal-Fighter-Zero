// Nanase's original alternate-bank lifetime and base ownership restoration.
#include "CharacterViews.h"

Character00::~Character00()
{
    patterns = alternatePatterns;
    sequences = alternateSequences;
    delete[] basePatterns;
    delete[] baseSequences;
    // The original child destructor explicitly destroys the base before
    // VC7.1 emits the implicit base-destructor call.
    Secondary::~Secondary();
}

#pragma once

#include "DisplayObject.h"
#include "flash/generated/sc2/DataStorage_generated.h"
#include "flash/generated/sc2/MovieClipModifiers_generated.h"
#include "flash/flash_tags.h"

namespace sc::flash {
    class SupercellSWF;

    class MovieClipModifier : public DisplayObject {
    public:
        virtual ~MovieClipModifier() = default;

    public:
        enum class Type : uint8_t {
            Mask = TAG_MOVIE_CLIP_MODIFIER,
            Masked = TAG_MOVIE_CLIP_MODIFIER_2,
            Unmasked = TAG_MOVIE_CLIP_MODIFIER_3,
        };

    public:
        Type type = Type::Mask;

    public:
        virtual void load(SupercellSWF& swf, uint8_t tag);
        virtual void save(SupercellSWF& swf) const;

        virtual uint8_t tag(SupercellSWF& swf) const;

        virtual bool is_modifier() const;

    public:
        static void load_sc2(SupercellSWF&, const SC2::DataStorage*, const uint8_t*);
    };
}

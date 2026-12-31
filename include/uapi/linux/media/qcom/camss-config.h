/* SPDX-License-Identifier: GPL-2.0-only WITH Linux-syscall-note */
/*
 * Qualcomm CAMSS ISP Driver - Userspace API
 *
 * Copyright (c) Qualcomm Technologies, Inc. and/or its subsidiaries.
 * Copyright (c) 2026 Linaro Ltd.
 */

#ifndef __UAPI_QCOM_CAMSS_CONFIG_H
#define __UAPI_QCOM_CAMSS_CONFIG_H

#include <linux/types.h>
#include <linux/media/v4l2-isp.h>

/**
 * enum camss_params_block_type - CAMSS ISP parameter block identifiers
 *
 * Each value identifies one ISP parameter block layout. The value is placed
 * in the @type field of &struct v4l2_isp_block_header.
 *
 * The name suffix is the generation and revision of the hardware IQ module
 * the block describes, as reported by the GEN and REV fields of that module's
 * HW_VERSION register.
 *
 * Blocks are keyed on the module version rather than on the engine embedding
 * it, so any CAMSS engine carrying the same IQ module version consumes the
 * same block.  A module revision with a different layout is a distinct block.
 *
 * Levels (offsets, thresholds, limits and curve points) are fractions of full
 * scale and fill the whole field, whatever the width of the register behind
 * it. They are marked "full range" below: 1.0 is 2^16 in a __u16, 2^32 in a
 * __u32, 2^15 in an __s16 and 2^31 in an __s32, or the largest value which
 * fits. The driver converts them to the bits its engine has.
 *
 * @CAMSS_PARAMS_WB_GAIN_V1_4: white balance gains and offsets
 *	(CLC_WB 1.4), &struct camss_params_wb_gain_v1_4
 * @CAMSS_PARAMS_CHROMA_ENHAN_V1_2: RGB to YUV colour transfer matrix
 *	(CLC_CHROMA_ENHAN 1.2), &struct camss_params_chroma_enhan_v1_2
 * @CAMSS_PARAMS_COLOR_CORRECT_V1_3: colour correction matrix
 *	(CLC_CC 1.3), &struct camss_params_color_correct_v1_3
 * @CAMSS_PARAMS_GLUT_V1_5: per-channel gamma correction curves
 *	(CLC_GLUT 1.5), &struct camss_params_glut_v1_5
 * @CAMSS_PARAMS_CHANNEL_GAIN_V1_4: black level and gain per Bayer channel
 *	(CLC_CHANNEL_GAIN 1.4), &struct camss_params_channel_gain_v1_4
 * @CAMSS_PARAMS_LSC_V5_0: lens shading correction
 *	(CLC_LSC 5.0), &struct camss_params_lsc_v5_0
 * @CAMSS_PARAMS_BPC_V4_1: bad pixel correction
 *	(CLC_BPC_ABF 4.1), &struct camss_params_bpc_v4_1
 * @CAMSS_PARAMS_BLS_V1_2: black level subtraction
 *	(CLC_BLS 1.2), &struct camss_params_bls_v1_2
 * @CAMSS_PARAMS_BAYER_GTM_V1_0: global tone mapping
 *	(CLC_BAYER_GTM 1.0), &struct camss_params_bayer_gtm_v1_0
 * @CAMSS_PARAMS_BAYER_LTM_V1_2: local tone mapping
 *	(CLC_BAYER_LTM 1.2), &struct camss_params_bayer_ltm_v1_2
 * @CAMSS_PARAMS_DEMOSAIC_V3_6: demosaic tuning
 *	(CLC_DEMOSAIC 3.6), &struct camss_params_demosaic_v3_6
 * @CAMSS_PARAMS_COLOR_XFORM_V1_2: RGB to YUV matrix
 *	(CLC_COLOR_XFORM 1.2), &struct camss_params_color_xform_v1_2
 * @CAMSS_PARAMS_AEC_BE_V1_7: auto exposure grid statistics
 *	(CLC_STATS_AEC_BE 1.7), &struct camss_params_bg_v1_7
 * @CAMSS_PARAMS_AWB_BG_V1_7: white balance grid statistics
 *	(CLC_STATS_AWB_BG 1.7), &struct camss_params_bg_v1_7
 * @CAMSS_PARAMS_TINTLESS_BG_V1_7: colour shading grid statistics
 *	(CLC_STATS_TINTLESS_BG 1.7), &struct camss_params_bg_v1_7
 * @CAMSS_PARAMS_ALSC_BG_V1_7: adaptive lens shading grid statistics
 *	(CLC_STATS_ALSC_BG 1.7), &struct camss_params_bg_v1_7
 * @CAMSS_PARAMS_AEC_BHIST_V1_7: auto exposure Bayer histogram
 *	(CLC_STATS_AEC_BHIST 1.7), &struct camss_params_bhist_v1_7
 * @CAMSS_PARAMS_BHIST_V1_7: general purpose Bayer histogram
 *	(CLC_STATS_BHIST 1.7), &struct camss_params_bhist_v1_7
 * @CAMSS_PARAMS_IHIST_V1_2: image histogram
 *	(CLC_STATS_IHIST 1.2), &struct camss_params_ihist_v1_2
 */
enum camss_params_block_type {
	CAMSS_PARAMS_WB_GAIN_V1_4 = 1,
	CAMSS_PARAMS_CHROMA_ENHAN_V1_2 = 2,
	CAMSS_PARAMS_COLOR_CORRECT_V1_3 = 3,
	CAMSS_PARAMS_GLUT_V1_5 = 4,
	CAMSS_PARAMS_CHANNEL_GAIN_V1_4 = 5,
	CAMSS_PARAMS_LSC_V5_0 = 6,
	CAMSS_PARAMS_BPC_V4_1 = 7,
	CAMSS_PARAMS_BLS_V1_2 = 8,
	CAMSS_PARAMS_BAYER_GTM_V1_0 = 9,
	CAMSS_PARAMS_BAYER_LTM_V1_2 = 10,
	CAMSS_PARAMS_DEMOSAIC_V3_6 = 11,
	CAMSS_PARAMS_COLOR_XFORM_V1_2 = 12,
	CAMSS_PARAMS_AEC_BE_V1_7 = 13,
	CAMSS_PARAMS_AWB_BG_V1_7 = 14,
	CAMSS_PARAMS_TINTLESS_BG_V1_7 = 15,
	CAMSS_PARAMS_ALSC_BG_V1_7 = 16,
	CAMSS_PARAMS_AEC_BHIST_V1_7 = 17,
	CAMSS_PARAMS_BHIST_V1_7 = 18,
	CAMSS_PARAMS_IHIST_V1_2 = 19,
};

/* Number of entries in each CLC_GLUT 1.5 channel curve. */
#define CAMSS_GLUT_SIZE_V1_5	256

/**
 * struct camss_params_wb_gain_v1_4 - White Balance gains
 *
 * Implements the CLC_WB 1.4 pipeline module. The pipeline applies three
 * sequential operations per channel::
 *
 *   1. Subtract sub-offset (black-level subtraction)
 *   2. Multiply by gain    (colour balance)
 *   3. Add add-offset      (output pedestal)
 *
 * Gains are 15uQ10 (15-bit unsigned, 10 fractional bits). Offsets are full
 * range.
 *
 * @header:   block header; @header.type = CAMSS_PARAMS_WB_GAIN_V1_4
 * @g_gain:   green channel gain (15uQ10, 1024 = 1.0)
 * @b_gain:   blue  channel gain (15uQ10, 1024 = 1.0)
 * @r_gain:   red   channel gain (15uQ10, 1024 = 1.0)
 * @_pad:     padding for 32-bit alignment, must be zero
 * @g_sub:    green sub-offset, subtracted before gain (full range)
 * @b_sub:    blue  sub-offset, subtracted before gain (full range)
 * @r_sub:    red   sub-offset, subtracted before gain (full range)
 * @g_add:    green add-offset, added after gain (full range)
 * @b_add:    blue  add-offset, added after gain (full range)
 * @r_add:    red   add-offset, added after gain (full range)
 */
struct camss_params_wb_gain_v1_4 {
	struct v4l2_isp_block_header header;
	__u16 g_gain;
	__u16 b_gain;
	__u16 r_gain;
	__u16 _pad;
	__u32 g_sub;
	__u32 b_sub;
	__u32 r_sub;
	__u32 g_add;
	__u32 b_add;
	__u32 r_add;
} __attribute__((aligned(8)));

/**
 * struct camss_params_chroma_enhan_v1_2 - RGB to YUV colour transfer matrix
 *
 * Implements the CLC_CHROMA_ENHAN 1.2 pipeline module. All coefficients are
 * signed 12-bit fixed-point Q3.8 (range roughly -8.0 to +7.996).
 *
 * RGB2Y - Luma (Y) coefficients::
 *
 *   Y = v0 * R + v1 * G + v2 * B
 *
 * RGB2Cb - Chroma (Cb) coefficients::
 *
 *   Cb = a x ((B - G) + b(R - G)) + KCb
 *   with:
 *     a = ap, when (B-G) + b(R-G) > 0; a = am, when (B-G) + b(R-G) ≤ 0;
 *     b = bp when (R-G) > 0; b = bm when (R-G) ≤ 0
 *
 * RGB2Cr - Chroma (Cr) coefficients::
 *
 *   Cr = c x ((R - G) + d(B - G)) + KCr
 *   with:
 *     c = cp, when (R-G) + d(B-G) > 0; c = cm, when (R-G) + d(B-G) ≤ 0
 *     d = dp when (B-G) > 0; d = dm when (B-G) ≤ 0
 *
 * @header:   generic block header;
 *	      @header.type = CAMSS_PARAMS_CHROMA_ENHAN_V1_2
 * @luma_v0:  R-to-Y coefficient (12sQ8)
 * @luma_v1:  G-to-Y coefficient (12sQ8)
 * @luma_v2:  B-to-Y coefficient (12sQ8)
 * @luma_k:   Y output offset    (full range, 0 = no offset)
 * @coeff_ap: Cb positive coefficient (12sQ8)
 * @coeff_am: Cb negative coefficient (12sQ8)
 * @coeff_bp: Cb positive coefficient (12sQ8)
 * @coeff_bm: Cb negative coefficient (12sQ8)
 * @coeff_cp: Cr positive coefficient (12sQ8)
 * @coeff_cm: Cr negative coefficient (12sQ8)
 * @coeff_dp: Cr positive coefficient (12sQ8)
 * @coeff_dm: Cr negative coefficient (12sQ8)
 * @kcb:      Cb output offset   (full range, 0x4000 = mid scale)
 * @kcr:      Cr output offset   (full range, 0x4000 = mid scale)
 * @_pad:     padding for 64-bit alignment, must be zero
 */
struct camss_params_chroma_enhan_v1_2 {
	struct v4l2_isp_block_header header;
	__s16 luma_v0;
	__s16 luma_v1;
	__s16 luma_v2;
	__s16 luma_k;
	__s16 coeff_ap;
	__s16 coeff_am;
	__s16 coeff_bp;
	__s16 coeff_bm;
	__s16 coeff_cp;
	__s16 coeff_cm;
	__s16 coeff_dp;
	__s16 coeff_dm;
	__s16 kcb;
	__s16 kcr;
	__u16 _pad[2];
} __attribute__((aligned(8)));

/**
 * struct camss_params_color_correct_v1_3 - colour correction matrix
 *
 * Implements the CLC_CC 1.3 pipeline module.  The matrix computes::
 *
 *   Out_ch0 (G) = a0*G + b0*B + c0*R + k0
 *   Out_ch1 (B) = a1*G + b1*B + c1*R + k1
 *   Out_ch2 (R) = a2*G + b2*B + c2*R + k2
 *
 * The @qfactor member selects the fixed-point format of all coefficients::
 *
 *   0 = 12sQ7  (range ~-16.0 .. +15.992)
 *   1 = 12sQ8  (range  ~-8.0 ..  +7.996)
 *   2 = 12sQ9  (range  ~-4.0 ..  +3.998)
 *   3 = 12sQ10 (range  ~-2.0 ..  +1.999)
 *
 * @header:  block header; @header.type = CAMSS_PARAMS_COLOR_CORRECT_V1_3
 * @a:       G-input coefficients per output channel (12s;
 *           a[0]=Out_G, a[1]=Out_B, a[2]=Out_R)
 * @b:       B-input coefficients (12s)
 * @c:       R-input coefficients (12s)
 * @k:       per-output-channel offsets (full range)
 * @qfactor: Q-format selector (2u), see above
 * @_pad:    padding for 64-bit alignment, must be zero
 */
struct camss_params_color_correct_v1_3 {
	struct v4l2_isp_block_header header;
	__s16 a[3];
	__s16 b[3];
	__s16 c[3];
	__s16 k[3];
	__u16 qfactor;
	__u16 _pad[3];
} __attribute__((aligned(8)));

/**
 * struct camss_params_glut_v1_5 - per-channel gamma correction curves
 *
 * Implements the CLC_GLUT 1.5 pipeline module, applied in the RGB domain.  It
 * holds one independent lookup table per colour channel. Each table is a
 * direct (not segmented) map of input level to output level.
 *
 * Each table has @CAMSS_GLUT_SIZE_V1_5 (256) entries of 16-bit unsigned
 * output, full range: 0x0000 = black, 0xffff = white.
 *
 * Entry i is the output for an input level of i/256 of full scale. The module
 * interpolates linearly between adjacent entries. The last segment, from
 * entry 255 to the top of the input range, continues with the slope of the
 * segment before it.
 *
 * How to fill a curve (same on all three channels for pure luminance
 * gamma; different curves per channel additionally shift colour balance)::
 *
 *   Identity (pass-through, gamma 1.0):
 *     lut[i] = i << 8;                           // i = 0..255
 *
 *   Encode with gamma g (e.g. sRGB-like, g = 2.2):
 *     lut[i] = round(pow(i / 256.0, 1.0 / g) * 65535.0);
 *
 * @header:  block header; @header.type = CAMSS_PARAMS_GLUT_V1_5
 * @glut:    green channel gamma curve
 * @blut:    blue  channel gamma curve
 * @rlut:    red   channel gamma curve
 */
struct camss_params_glut_v1_5 {
	struct v4l2_isp_block_header header;
	__u16 glut[CAMSS_GLUT_SIZE_V1_5];
	__u16 blut[CAMSS_GLUT_SIZE_V1_5];
	__u16 rlut[CAMSS_GLUT_SIZE_V1_5];
} __attribute__((aligned(8)));

#define CAMSS_PARAMS_OPE_MAX_PAYLOAD			\
	(sizeof(struct camss_params_wb_gain_v1_4)	+\
	 sizeof(struct camss_params_chroma_enhan_v1_2)	+\
	 sizeof(struct camss_params_color_correct_v1_3)	+\
	 sizeof(struct camss_params_glut_v1_5))

/**
 * struct camss_params_channel_gain_v1_4 - Black level and gain per channel
 *
 * Implements the CLC_CHANNEL_GAIN 1.4 pipeline module, which works on the Bayer
 * data. For each channel::
 *
 *   out = (in - sub) * gain + add
 *
 * Gr are the green pixels on lines with red, Gb those on lines with blue.
 *
 * @header:  block header; @header.type = CAMSS_PARAMS_CHANNEL_GAIN_V1_4
 * @r_gain:  red gain (15uQ10, 1024 = 1.0)
 * @gr_gain: Gr gain (15uQ10)
 * @gb_gain: Gb gain (15uQ10)
 * @b_gain:  blue gain (15uQ10)
 * @r_sub:   red offset, subtracted before the gain (full range)
 * @gr_sub:  Gr offset, subtracted before the gain (full range)
 * @gb_sub:  Gb offset, subtracted before the gain (full range)
 * @b_sub:   blue offset, subtracted before the gain (full range)
 * @r_add:   red offset, added after the gain (full range)
 * @gr_add:  Gr offset, added after the gain (full range)
 * @gb_add:  Gb offset, added after the gain (full range)
 * @b_add:   blue offset, added after the gain (full range)
 */
struct camss_params_channel_gain_v1_4 {
	struct v4l2_isp_block_header header;
	__u16 r_gain;
	__u16 gr_gain;
	__u16 gb_gain;
	__u16 b_gain;
	__u32 r_sub;
	__u32 gr_sub;
	__u32 gb_sub;
	__u32 b_sub;
	__u32 r_add;
	__u32 gr_add;
	__u32 gb_add;
	__u32 b_add;
} __attribute__((aligned(8)));

/* Number of points across and down each CLC_LSC 5.0 mesh. */
#define CAMSS_LSC_COLS_V5_0	17
#define CAMSS_LSC_ROWS_V5_0	13

/**
 * struct camss_params_lsc_v5_0 - Lens shading correction
 *
 * Implements the CLC_LSC 5.0 pipeline module. Each Bayer channel has a mesh of
 * gains laid over the frame. A pixel is multiplied by the gain interpolated
 * from the points around it.
 *
 * The first point is on the top left pixel of the frame. Points are a 16th of
 * the frame width and a 12th of the frame height apart, both rounded up to an
 * even number of pixels.
 *
 * @header:  block header; @header.type = CAMSS_PARAMS_LSC_V5_0
 * @mesh_r:  red gains (13uQ10, 1024 = 1.0)
 * @mesh_gr: Gr gains (13uQ10)
 * @mesh_gb: Gb gains (13uQ10)
 * @mesh_b:  blue gains (13uQ10)
 */
struct camss_params_lsc_v5_0 {
	struct v4l2_isp_block_header header;
	__u16 mesh_r[CAMSS_LSC_ROWS_V5_0][CAMSS_LSC_COLS_V5_0];
	__u16 mesh_gr[CAMSS_LSC_ROWS_V5_0][CAMSS_LSC_COLS_V5_0];
	__u16 mesh_gb[CAMSS_LSC_ROWS_V5_0][CAMSS_LSC_COLS_V5_0];
	__u16 mesh_b[CAMSS_LSC_ROWS_V5_0][CAMSS_LSC_COLS_V5_0];
} __attribute__((aligned(8)));

/**
 * struct camss_params_bpc_v4_1 - Bad pixel correction
 *
 * Implements the bad pixel half of the CLC_BPC_ABF 4.1 pipeline module. The
 * denoising half has no block yet. A pixel is bad when it stands out from its
 * neighbours::
 *
 *   hot:  in > brightest neighbour * fmax + offset
 *   cold: in < darkest neighbour * fmin - offset
 *
 * @header:         block header; @header.type = CAMSS_PARAMS_BPC_V4_1
 * @pixel_offset:   offset for finding single bad pixels (full range)
 * @cluster_offset: offset for finding clusters of bad pixels (full range)
 * @threshold:      a pixel is only corrected if that changes it by more than
 *                  this (full range)
 * @fmax:           hot pixel factor (7uQ6, 64 = 1.0)
 * @fmin:           cold pixel factor (7uQ6, 64 = 1.0)
 * @hot:            1 = correct hot pixels, 0 = leave them
 * @cold:           1 = correct cold pixels, 0 = leave them
 * @same_channel:   1 = correct a pixel from its own channel only, 0 = use all
 *                  channels
 * @_pad:           padding for 64-bit alignment, must be zero
 */
struct camss_params_bpc_v4_1 {
	struct v4l2_isp_block_header header;
	__u32 pixel_offset;
	__u32 cluster_offset;
	__u32 threshold;
	__u8 fmax;
	__u8 fmin;
	__u8 hot;
	__u8 cold;
	__u8 same_channel;
	__u8 _pad[7];
} __attribute__((aligned(8)));

/**
 * struct camss_params_bls_v1_2 - Black level subtraction
 *
 * Implements the CLC_BLS 1.2 pipeline module. It subtracts the same black
 * level from all channels and scales the result to use the full range again::
 *
 *   out = (in - offset) * scale
 *
 * @header:       block header; @header.type = CAMSS_PARAMS_BLS_V1_2
 * @offset:       black level (full range)
 * @scale:        gain after the subtraction (17uQ11, 2048 = 1.0)
 * @r_threshold:  red hard threshold (full range)
 * @gr_threshold: Gr hard threshold (full range)
 * @gb_threshold: Gb hard threshold (full range)
 * @b_threshold:  blue hard threshold (full range)
 */
struct camss_params_bls_v1_2 {
	struct v4l2_isp_block_header header;
	__u32 offset;
	__u32 scale;
	__u32 r_threshold;
	__u32 gr_threshold;
	__u32 gb_threshold;
	__u32 b_threshold;
} __attribute__((aligned(8)));

/* Number of segments in the CLC_BAYER_GTM 1.0 curve. */
#define CAMSS_BAYER_GTM_SEGMENTS_V1_0	256

/**
 * struct camss_params_bayer_gtm_v1_0 - Global tone mapping
 *
 * Implements the CLC_BAYER_GTM 1.0 pipeline module. It multiplies each pixel
 * by a gain which depends on the luma at that pixel::
 *
 *   luma = r_weight * R + g_weight * G + b_weight * B +
 *          max_weight * max(R, G, B)
 *
 * The gain follows a curve of CAMSS_BAYER_GTM_SEGMENTS_V1_0 straight segments.
 * Segment i starts at luma x[i] with gain[i] and ends with gain[i + 1], where
 * the next segment starts. The last segment ends at full scale.
 *
 * @header:     block header; @header.type = CAMSS_PARAMS_BAYER_GTM_V1_0
 * @x:          luma at the start of each segment, rising from 0 (full range)
 * @gain:       gain at the start of each segment, then the gain at full scale
 *              (26uQ16, 65536 = 1.0)
 * @r_weight:   red weight (6uQ6, 64 = 1.0)
 * @g_weight:   green weight (6uQ6)
 * @b_weight:   blue weight (6uQ6)
 * @max_weight: weight of the brightest of the three (7uQ6)
 */
struct camss_params_bayer_gtm_v1_0 {
	struct v4l2_isp_block_header header;
	__u32 x[CAMSS_BAYER_GTM_SEGMENTS_V1_0];
	__u32 gain[CAMSS_BAYER_GTM_SEGMENTS_V1_0 + 1];
	__u8 r_weight;
	__u8 g_weight;
	__u8 b_weight;
	__u8 max_weight;
} __attribute__((aligned(8)));

/* Number of points in each CLC_BAYER_LTM 1.2 curve. */
#define CAMSS_BAYER_LTM_POINTS_V1_2	65

/**
 * struct camss_params_bayer_ltm_v1_2 - Local tone mapping
 *
 * Implements the CLC_BAYER_LTM 1.2 pipeline module. It brightens or darkens
 * each pixel depending on its luma and on the average luma of the area around
 * it, which the module collects itself::
 *
 *   luma = la_curve(r_weight * R + g_weight * G + b_weight * B +
 *                   max_weight * max(R, G, B))
 *   mask = mask_rect_curve(average luma around the pixel)
 *   out  = luma + ltm_curve(luma) * ltm_scale(mask)
 *
 * Point i of a curve is its value at i/64 of full scale. The module
 * interpolates linearly between points.
 *
 * @header:          block header; @header.type = CAMSS_PARAMS_BAYER_LTM_V1_2
 * @ltm_scale:       scale of the luma offset (17sQ8, 256 = 1.0)
 * @ltm_curve:       luma offset (full range)
 * @mask_rect_curve: correction of the average luma (full range)
 * @la_curve:        luma adaptation (full range)
 * @r_weight:        red weight (6uQ6, 64 = 1.0)
 * @g_weight:        green weight (6uQ6)
 * @b_weight:        blue weight (6uQ6)
 * @max_weight:      weight of the brightest of the three (7uQ6)
 * @_pad:            padding for 64-bit alignment, must be zero
 */
struct camss_params_bayer_ltm_v1_2 {
	struct v4l2_isp_block_header header;
	__s32 ltm_scale[CAMSS_BAYER_LTM_POINTS_V1_2];
	__u16 ltm_curve[CAMSS_BAYER_LTM_POINTS_V1_2];
	__u16 mask_rect_curve[CAMSS_BAYER_LTM_POINTS_V1_2];
	__u16 la_curve[CAMSS_BAYER_LTM_POINTS_V1_2];
	__u8 r_weight;
	__u8 g_weight;
	__u8 b_weight;
	__u8 max_weight;
	__u8 _pad[2];
} __attribute__((aligned(8)));

/**
 * struct camss_params_demosaic_v3_6 - Demosaic tuning
 *
 * Tunes the CLC_DEMOSAIC 3.6 pipeline module, which interpolates the two
 * colours each Bayer pixel lacks. It normally interpolates along edges, in the
 * direction found by a classifier trained offline.
 *
 * @header:           block header; @header.type = CAMSS_PARAMS_DEMOSAIC_V3_6
 * @a_k:              classifier offset (full range)
 * @w_k:              classifier weight (10sQ10)
 * @lambda_g:         weight of the difference between the low and the high
 *                    frequency interpolators for green (8uQ8)
 * @lambda_rb:        the same for red and blue (8uQ8)
 * @dynamic_clamp_g:  1 = limit interpolated green to the values around it
 * @dynamic_clamp_rb: 1 = limit interpolated red and blue to the values around
 *                    them
 * @disable_dir_g:    1 = interpolate green the same way in all directions
 * @disable_dir_rb:   1 = interpolate red and blue the same way in all
 *                    directions
 * @_pad:             padding for 64-bit alignment, must be zero
 */
struct camss_params_demosaic_v3_6 {
	struct v4l2_isp_block_header header;
	__u32 a_k;
	__s16 w_k;
	__u16 lambda_g;
	__u16 lambda_rb;
	__u8 dynamic_clamp_g;
	__u8 dynamic_clamp_rb;
	__u8 disable_dir_g;
	__u8 disable_dir_rb;
	__u8 _pad[2];
} __attribute__((aligned(8)));

/**
 * struct camss_params_color_xform_v1_2 - RGB to YUV matrix
 *
 * Implements the CLC_COLOR_XFORM 1.2 pipeline module. The input channels are
 * in the order &struct camss_params_color_correct_v1_3 outputs them: G, B, R.
 * The output channels are Y, Cb, Cr::
 *
 *   out[i] = m[i][0] * (G - sub[0]) +
 *            m[i][1] * (B - sub[1]) +
 *            m[i][2] * (R - sub[2]) + add[i]
 *
 * The result is limited to min[i]..max[i].
 *
 * @header: block header; @header.type = CAMSS_PARAMS_COLOR_XFORM_V1_2
 * @m:      coefficients, m[output][input] (13sQ10, 1024 = 1.0)
 * @sub:    input offsets for G, B, R (full range)
 * @add:    output offsets for Y, Cb, Cr (full range, 0x4000 = mid scale)
 * @min:    lower limits for Y, Cb, Cr (full range)
 * @max:    upper limits for Y, Cb, Cr (full range)
 * @_pad:   padding for 64-bit alignment, must be zero
 */
struct camss_params_color_xform_v1_2 {
	struct v4l2_isp_block_header header;
	__s16 m[3][3];
	__s16 sub[3];
	__s16 add[3];
	__u16 min[3];
	__u16 max[3];
	__u16 _pad[3];
} __attribute__((aligned(8)));

/**
 * struct camss_params_bg_v1_7 - Bayer grid statistics configuration
 *
 * Configures CLC_STATS_AEC_BE, CLC_STATS_AWB_BG, CLC_STATS_TINTLESS_BG or
 * CLC_STATS_ALSC_BG 1.7, which are four copies of one module. It lays a grid
 * of equal regions over the Bayer frame entering the engine and sums up the
 * pixels in each, see &struct camss_stats_bg_v1_7.
 *
 * Pixels within the limits for their channel and pixels above the maximum are
 * summed up separately. Pixels below the minimum are left out. A fifth channel
 * is the luma of each 2x2 quad::
 *
 *   Y = r_weight * R + g_weight * (Gr + Gb) / 2 + b_weight * B
 *
 * @header:        block header; @header.type = CAMSS_PARAMS_AEC_BE_V1_7,
 *                 CAMSS_PARAMS_AWB_BG_V1_7, CAMSS_PARAMS_TINTLESS_BG_V1_7 or
 *                 CAMSS_PARAMS_ALSC_BG_V1_7
 * @left:          left edge of the grid in pixels, even
 * @top:           top edge of the grid in lines, even
 * @region_width:  width of a region in pixels, even, 16 to 390
 * @region_height: height of a region in lines, even, 16 to 512
 * @h_num:         number of regions across, 1 to 64
 * @v_num:         number of regions down, 1 to 48
 * @quad_sync:     1 = a pixel out of limits takes its whole 2x2 quad with it,
 *                 0 = each pixel is judged on its own
 * @r_weight:      red weight in the luma (7uQ4, 16 = 1.0)
 * @g_weight:      green weight in the luma (7uQ4)
 * @b_weight:      blue weight in the luma (7uQ4)
 * @_pad:          padding for 32-bit alignment, must be zero
 * @black_level:   level subtracted from each pixel first (full range)
 * @r_max:         red maximum (full range)
 * @gr_max:        Gr maximum (full range)
 * @gb_max:        Gb maximum (full range)
 * @b_max:         blue maximum (full range)
 * @y_max:         luma maximum (full range)
 * @r_min:         red minimum (full range), negative for pixels below black
 * @gr_min:        Gr minimum (full range)
 * @gb_min:        Gb minimum (full range)
 * @b_min:         blue minimum (full range)
 * @y_min:         luma minimum (full range)
 * @_pad2:         padding for 64-bit alignment, must be zero
 */
struct camss_params_bg_v1_7 {
	struct v4l2_isp_block_header header;
	__u16 left;
	__u16 top;
	__u16 region_width;
	__u16 region_height;
	__u8 h_num;
	__u8 v_num;
	__u8 quad_sync;
	__u8 r_weight;
	__u8 g_weight;
	__u8 b_weight;
	__u8 _pad[2];
	__u32 black_level;
	__u32 r_max;
	__u32 gr_max;
	__u32 gb_max;
	__u32 b_max;
	__u32 y_max;
	__s32 r_min;
	__s32 gr_min;
	__s32 gb_min;
	__s32 b_min;
	__s32 y_min;
	__u32 _pad2;
} __attribute__((aligned(8)));

/**
 * enum camss_bhist_channel_v1_7 - What a Bayer histogram counts
 *
 * @CAMSS_BHIST_CHANNEL_Y_V1_7: luma of each 2x2 quad, weighted as in &struct
 *	camss_params_bhist_v1_7
 * @CAMSS_BHIST_CHANNEL_R_V1_7: red
 * @CAMSS_BHIST_CHANNEL_GR_V1_7: green on lines with red
 * @CAMSS_BHIST_CHANNEL_GB_V1_7: green on lines with blue
 * @CAMSS_BHIST_CHANNEL_B_V1_7: blue
 * @CAMSS_BHIST_CHANNEL_G_V1_7: mean of Gr and Gb
 * @CAMSS_BHIST_CHANNEL_MEAN_V1_7: mean of all four pixels
 */
enum camss_bhist_channel_v1_7 {
	CAMSS_BHIST_CHANNEL_Y_V1_7 = 0,
	CAMSS_BHIST_CHANNEL_R_V1_7 = 1,
	CAMSS_BHIST_CHANNEL_GR_V1_7 = 2,
	CAMSS_BHIST_CHANNEL_GB_V1_7 = 3,
	CAMSS_BHIST_CHANNEL_B_V1_7 = 4,
	CAMSS_BHIST_CHANNEL_G_V1_7 = 5,
	CAMSS_BHIST_CHANNEL_MEAN_V1_7 = 6,
};

/**
 * struct camss_params_bhist_v1_7 - Bayer histogram configuration
 *
 * Configures CLC_STATS_AEC_BHIST or CLC_STATS_BHIST 1.7, which are two copies
 * of one module. It counts the 2x2 quads in a region of the Bayer frame
 * entering the engine, see &struct camss_stats_bhist_v1_7. A region reaching
 * past the frame is clipped to it. The luma of a quad is::
 *
 *   Y = r_weight * R + g_weight * (Gr + Gb) / 2 + b_weight * B
 *
 * @header:      block header; @header.type = CAMSS_PARAMS_AEC_BHIST_V1_7 or
 *               CAMSS_PARAMS_BHIST_V1_7
 * @left:        left edge of the region in pixels, even
 * @top:         top edge of the region in lines, even
 * @width:       width of the region in pixels, even, at least 4
 * @height:      height of the region in lines, even, at least 2
 * @black_level: level subtracted from each pixel first (full range)
 * @channel:     what to count, a &enum camss_bhist_channel_v1_7
 * @r_weight:    red weight in the luma (7uQ4, 16 = 1.0)
 * @g_weight:    green weight in the luma (7uQ4)
 * @b_weight:    blue weight in the luma (7uQ4)
 */
struct camss_params_bhist_v1_7 {
	struct v4l2_isp_block_header header;
	__u16 left;
	__u16 top;
	__u16 width;
	__u16 height;
	__u32 black_level;
	__u8 channel;
	__u8 r_weight;
	__u8 g_weight;
	__u8 b_weight;
} __attribute__((aligned(8)));

/**
 * enum camss_ihist_channel_v1_2 - YUV component of an image histogram
 *
 * @CAMSS_IHIST_CHANNEL_Y_V1_2: Y
 * @CAMSS_IHIST_CHANNEL_CB_V1_2: Cb
 * @CAMSS_IHIST_CHANNEL_CR_V1_2: Cr
 */
enum camss_ihist_channel_v1_2 {
	CAMSS_IHIST_CHANNEL_Y_V1_2 = 0,
	CAMSS_IHIST_CHANNEL_CB_V1_2 = 1,
	CAMSS_IHIST_CHANNEL_CR_V1_2 = 2,
};

/**
 * struct camss_params_ihist_v1_2 - Image histogram configuration
 *
 * Configures CLC_STATS_IHIST 1.2. It counts the pixels in a region of the
 * image after demosaic, see &struct camss_stats_ihist_v1_2.
 *
 * @header:  block header; @header.type = CAMSS_PARAMS_IHIST_V1_2
 * @left:    left edge of the region in pixels, even
 * @top:     top edge of the region in lines, even
 * @width:   width of the region in pixels, even, at least 4
 * @height:  height of the region in lines, even, at least 2
 * @channel: YUV component to count, a &enum camss_ihist_channel_v1_2
 * @shift:   number of bits to shift the counts right by, 0 to 15, to make
 *           those of a large region fit 16 bits
 * @_pad:    padding for 64-bit alignment, must be zero
 */
struct camss_params_ihist_v1_2 {
	struct v4l2_isp_block_header header;
	__u16 left;
	__u16 top;
	__u16 width;
	__u16 height;
	__u8 channel;
	__u8 shift;
	__u8 _pad[6];
} __attribute__((aligned(8)));

/* One of each block the SM8650 IFE has a module for */
#define CAMSS_PARAMS_IFE_MAX_PAYLOAD			\
	(sizeof(struct camss_params_wb_gain_v1_4)	+\
	 sizeof(struct camss_params_color_correct_v1_3)	+\
	 sizeof(struct camss_params_glut_v1_5)		+\
	 sizeof(struct camss_params_channel_gain_v1_4)	+\
	 sizeof(struct camss_params_lsc_v5_0)		+\
	 sizeof(struct camss_params_bpc_v4_1)		+\
	 sizeof(struct camss_params_bls_v1_2)		+\
	 sizeof(struct camss_params_bayer_gtm_v1_0)	+\
	 sizeof(struct camss_params_bayer_ltm_v1_2)	+\
	 sizeof(struct camss_params_demosaic_v3_6)	+\
	 sizeof(struct camss_params_color_xform_v1_2)	+\
	 sizeof(struct camss_params_bg_v1_7) * 4	+\
	 sizeof(struct camss_params_bhist_v1_7) * 2	+\
	 sizeof(struct camss_params_ihist_v1_2))

/**
 * enum camss_stats_block_type - CAMSS ISP statistics block identifiers
 *
 * Each value identifies one statistics block in a
 * V4L2_META_FMT_QCOM_ISP_STATS buffer. The value is placed in the @type field
 * of &struct v4l2_isp_block_header. The name suffix has the same meaning as in
 * &enum camss_params_block_type.
 *
 * @CAMSS_STATS_AEC_BHIST_V1_7: auto exposure Bayer histogram
 *	(CLC_STATS_AEC_BHIST 1.7), &struct camss_stats_bhist_v1_7
 * @CAMSS_STATS_BHIST_V1_7: general purpose Bayer histogram
 *	(CLC_STATS_BHIST 1.7), &struct camss_stats_bhist_v1_7
 * @CAMSS_STATS_AEC_BE_V1_7: auto exposure grid
 *	(CLC_STATS_AEC_BE 1.7), &struct camss_stats_bg_v1_7
 * @CAMSS_STATS_AWB_BG_V1_7: white balance grid
 *	(CLC_STATS_AWB_BG 1.7), &struct camss_stats_bg_v1_7
 * @CAMSS_STATS_TINTLESS_BG_V1_7: colour shading grid
 *	(CLC_STATS_TINTLESS_BG 1.7), &struct camss_stats_bg_v1_7
 * @CAMSS_STATS_ALSC_BG_V1_7: adaptive lens shading grid
 *	(CLC_STATS_ALSC_BG 1.7), &struct camss_stats_bg_v1_7
 * @CAMSS_STATS_IHIST_V1_2: image histogram
 *	(CLC_STATS_IHIST 1.2), &struct camss_stats_ihist_v1_2
 */
enum camss_stats_block_type {
	CAMSS_STATS_AEC_BHIST_V1_7 = 1,
	CAMSS_STATS_BHIST_V1_7 = 2,
	CAMSS_STATS_AEC_BE_V1_7 = 3,
	CAMSS_STATS_AWB_BG_V1_7 = 4,
	CAMSS_STATS_TINTLESS_BG_V1_7 = 5,
	CAMSS_STATS_ALSC_BG_V1_7 = 6,
	CAMSS_STATS_IHIST_V1_2 = 7,
};

/* Number of bins in a CLC_STATS_BHIST 1.7 histogram. */
#define CAMSS_STATS_BHIST_BINS_V1_7	1024

/**
 * struct camss_stats_bhist_v1_7 - Bayer histogram
 *
 * Histogram of the channel and region set up by &struct
 * camss_params_bhist_v1_7, over CAMSS_STATS_BHIST_BINS_V1_7 equal bins from 0
 * to full scale. The bins add up to the number of 2x2 quads in the region.
 *
 * @header: block header; @header.type = CAMSS_STATS_AEC_BHIST_V1_7 or
 *          CAMSS_STATS_BHIST_V1_7
 * @bins:   number of quads per bin
 */
struct camss_stats_bhist_v1_7 {
	struct v4l2_isp_block_header header;
	__u32 bins[CAMSS_STATS_BHIST_BINS_V1_7];
} __attribute__((aligned(8)));

/* Number of regions in the largest CLC_STATS_*_BG 1.7 grid. */
#define CAMSS_STATS_BG_MAX_REGIONS_V1_7	(64 * 48)

/* Pixel sum and pixel count in a &struct camss_stats_bg_region_v1_7 member. */
#define CAMSS_STATS_BG_SUM_V1_7(v)	((v) & 0x3ffffffffULL)
#define CAMSS_STATS_BG_COUNT_V1_7(v)	((v) >> 48)

/**
 * struct camss_stats_bg_region_v1_7 - Statistics of one grid region
 *
 * Each member holds the sum of a set of pixels in bits 33:0 and their number in
 * bits 63:48. The bits in between are reserved. Extract the two with
 * CAMSS_STATS_BG_SUM_V1_7() and CAMSS_STATS_BG_COUNT_V1_7().
 *
 * Pixels are summed up as 18-bit values: sum / count / 2^18 is their mean as a
 * fraction of full scale.
 *
 * @r:      red pixels within the limits of &struct camss_params_bg_v1_7
 * @gr:     Gr pixels within the limits
 * @gb:     Gb pixels within the limits
 * @b:      blue pixels within the limits
 * @y:      quads with their luma within the limits
 * @sat_r:  red pixels above the maximum
 * @sat_gr: Gr pixels above the maximum
 * @sat_gb: Gb pixels above the maximum
 * @sat_b:  blue pixels above the maximum
 * @sat_y:  quads with their luma above the maximum
 */
struct camss_stats_bg_region_v1_7 {
	__u64 r;
	__u64 gr;
	__u64 gb;
	__u64 b;
	__u64 y;
	__u64 sat_r;
	__u64 sat_gr;
	__u64 sat_gb;
	__u64 sat_b;
	__u64 sat_y;
};

/**
 * struct camss_stats_bg_v1_7 - Bayer grid statistics
 *
 * Statistics of the grid set up by &struct camss_params_bg_v1_7. Only the
 * first h_num * v_num regions are valid.
 *
 * @header:  block header; @header.type = CAMSS_STATS_AEC_BE_V1_7,
 *           CAMSS_STATS_AWB_BG_V1_7, CAMSS_STATS_TINTLESS_BG_V1_7 or
 *           CAMSS_STATS_ALSC_BG_V1_7
 * @h_num:   number of regions across the grid used for this frame
 * @v_num:   number of regions down the grid used for this frame
 * @_pad:    padding for 64-bit alignment, zero
 * @regions: the regions, row by row from the top left
 */
struct camss_stats_bg_v1_7 {
	struct v4l2_isp_block_header header;
	__u16 h_num;
	__u16 v_num;
	__u32 _pad;
	struct camss_stats_bg_region_v1_7 regions[CAMSS_STATS_BG_MAX_REGIONS_V1_7];
} __attribute__((aligned(8)));

/* Number of bins in each CLC_STATS_IHIST 1.2 histogram. */
#define CAMSS_STATS_IHIST_BINS_V1_2	256

/**
 * struct camss_stats_ihist_v1_2 - Image histogram
 *
 * Histograms of the region set up by &struct camss_params_ihist_v1_2, each
 * over CAMSS_STATS_IHIST_BINS_V1_2 equal bins from 0 to full scale. The counts
 * are shifted right as set up there.
 *
 * @header: block header; @header.type = CAMSS_STATS_IHIST_V1_2
 * @yuv:    the YUV component selected in &struct camss_params_ihist_v1_2
 * @g:      green
 * @b:      blue
 * @r:      red
 */
struct camss_stats_ihist_v1_2 {
	struct v4l2_isp_block_header header;
	__u16 yuv[CAMSS_STATS_IHIST_BINS_V1_2];
	__u16 g[CAMSS_STATS_IHIST_BINS_V1_2];
	__u16 b[CAMSS_STATS_IHIST_BINS_V1_2];
	__u16 r[CAMSS_STATS_IHIST_BINS_V1_2];
} __attribute__((aligned(8)));

/* One of each block the SM8650 IFE produces */
#define CAMSS_STATS_IFE_MAX_PAYLOAD			\
	(sizeof(struct camss_stats_bhist_v1_7) * 2	+\
	 sizeof(struct camss_stats_bg_v1_7) * 4		+\
	 sizeof(struct camss_stats_ihist_v1_2))

#endif /* __UAPI_QCOM_CAMSS_CONFIG_H */

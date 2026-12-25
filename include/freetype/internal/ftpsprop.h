/****************************************************************************
 *
 * ftpsprop.h
 *
 *   Get and set properties of PostScript drivers (specification).
 *
 * Copyright (C) 2017-2026 by
 * David Turner, Robert Wilhelm, and Werner Lemberg.
 *
 * This file is part of the FreeType project, and may only be used,
 * modified, and distributed under the terms of the FreeType project
 * license, LICENSE.TXT.  By continuing to use, modify, or distribute
 * this file you indicate that you have read the license and
 * understand and accept it fully.
 *
 */


#ifndef FTPSPROP_H_
#define FTPSPROP_H_


#include <freetype/freetype.h>


FT_BEGIN_HEADER


  FT_BASE_CALLBACK( FT_Error )
  ps_property_set( FT_Module    module,         /* PS_Driver */
                   const char*  property_name,
                   const void*  value,
                   FT_Bool      value_is_string );

  FT_BASE_CALLBACK( FT_Error )
  ps_property_get( FT_Module    module,         /* PS_Driver */
                   const char*  property_name,
                   void*        value );

  /*
   * Evaluate the emboldening amount curve (given by eight parameters
   * `x1,y1,x2,y2,x3,y3,x4,y4') at the horizontal position `x' using
   * piecewise-linear interpolation between the control points; values
   * outside the control point range are clamped to the end points.
   */
  FT_BASE( FT_Int )
  ps_embolden_curve( const FT_Int*  params,
                     FT_Int          x );


FT_END_HEADER


#endif /* FTPSPROP_H_ */


/* END */

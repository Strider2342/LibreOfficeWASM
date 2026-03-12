#pragma once

typedef struct _cairo_surface cairo_surface_t;

typedef struct _cairo_pattern cairo_pattern_t;

typedef struct _cairo cairo_t;

typedef int cairo_status_t;

#define CAIRO_STATUS_SUCCESS 0

static inline cairo_status_t cairo_status(cairo_t*)
{
    return CAIRO_STATUS_SUCCESS;
}

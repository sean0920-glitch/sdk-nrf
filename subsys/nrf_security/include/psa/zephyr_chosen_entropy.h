/*
 * Copyright (c) 2026 Nordic Semiconductor ASA
 *
 * SPDX-License-Identifier: LicenseRef-Nordic-5-Clause
 */

#ifndef ZEPHYR_CHOSEN_ENTROPY_H__
#define ZEPHYR_CHOSEN_ENTROPY_H__

#include <stddef.h>
#include <stdint.h>

#include "psa/crypto.h"

#ifdef __cplusplus
extern "C" {
#endif

psa_status_t zephyr_chosen_get_entropy(uint32_t flags, size_t *estimate_bits, uint8_t *output,
				       size_t output_size);

#ifdef __cplusplus
}
#endif

#endif /* ZEPHYR_CHOSEN_ENTROPY_H__ */

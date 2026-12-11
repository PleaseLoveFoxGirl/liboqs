// SPDX-License-Identifier: MIT
// Verify that the compiler optimization barrier preserves every value width.
#include <oqs/common.h>

static int8_t roundtrip_int8(int8_t value) {
	OQS_MEM_BLACK_BOX(value);
	return value;
}

static uint16_t roundtrip_uint16(uint16_t value) {
	OQS_MEM_BLACK_BOX(value);
	return value;
}

static uint32_t roundtrip_uint32(uint32_t value) {
	OQS_MEM_BLACK_BOX(value);
	return value;
}

static uint64_t roundtrip_uint64(uint64_t value) {
	OQS_MEM_BLACK_BOX(value);
	return value;
}

int main(void) {
	if (roundtrip_int8(0) != 0 || roundtrip_int8(-1) != -1) {
		return 1;
	}
	if (roundtrip_uint16(0x55aaU) != 0x55aaU) {
		return 2;
	}
	if (roundtrip_uint32(UINT32_C(0x01234567)) != UINT32_C(0x01234567)) {
		return 3;
	}
	if (roundtrip_uint64(UINT64_C(0x0123456789abcdef)) != UINT64_C(0x0123456789abcdef)) {
		return 4;
	}
	return 0;
}

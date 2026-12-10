/** @file
  Board-supplied extra XNU boot arguments.

  A platform driver may publish the bootloader's live values (for example the
  panel token from the ABL device tree) as a suffix the XNU loader appends to
  the configured `args`. The hook is inert when no driver produces it.

  SPDX-License-Identifier: BSD-2-Clause-Patent
**/
#ifndef UNIXNU_EXTRA_BOOT_ARGS_H_
#define UNIXNU_EXTRA_BOOT_ARGS_H_

#define UNIXNU_EXTRA_BOOT_ARGS_PROTOCOL_GUID \
  { 0x7e0d1f52, 0x9a34, 0x4c0e, { 0x8b, 0x1d, 0x2f, 0x6a, 0x5c, 0x93, 0x41, 0xd7 } }

typedef struct _UNIXNU_EXTRA_BOOT_ARGS_PROTOCOL UNIXNU_EXTRA_BOOT_ARGS_PROTOCOL;

/**
  Return a NUL-terminated Unicode suffix, or NULL/empty for none. The string
  stays owned by the producer and valid for the life of the driver.
**/
typedef
CONST CHAR16 *
(EFIAPI *UNIXNU_EXTRA_BOOT_ARGS_GET) (
  VOID
  );

struct _UNIXNU_EXTRA_BOOT_ARGS_PROTOCOL {
  UINT32                     Revision;
  UNIXNU_EXTRA_BOOT_ARGS_GET Get;
};

extern EFI_GUID  gUniXNUExtraBootArgsProtocolGuid;

#endif

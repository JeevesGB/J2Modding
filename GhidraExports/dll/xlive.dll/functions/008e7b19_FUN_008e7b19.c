// FUN_008e7b19 at 008e7b19

/* WARNING: Removing unreachable block (ram,0x008e7bb8) */
/* WARNING: Removing unreachable block (ram,0x008e7c09) */
/* WARNING: Removing unreachable block (ram,0x008e7bff) */
/* WARNING: Removing unreachable block (ram,0x008e7c06) */
/* WARNING: Removing unreachable block (ram,0x008e7c0d) */
/* WARNING: Removing unreachable block (ram,0x008e7c13) */
/* WARNING: Removing unreachable block (ram,0x008e7c1a) */
/* WARNING: Removing unreachable block (ram,0x008e7c27) */
/* WARNING: Removing unreachable block (ram,0x008e7c36) */
/* WARNING: Removing unreachable block (ram,0x008e7c3c) */
/* WARNING: Removing unreachable block (ram,0x008e7c41) */
/* WARNING: Removing unreachable block (ram,0x008e7c49) */
/* WARNING: Removing unreachable block (ram,0x008e7c54) */
/* WARNING: Removing unreachable block (ram,0x008e7c60) */
/* WARNING: Removing unreachable block (ram,0x008e7c6b) */
/* WARNING: Removing unreachable block (ram,0x008e7c76) */
/* WARNING: Removing unreachable block (ram,0x008e7c7f) */
/* WARNING: Removing unreachable block (ram,0x008e7c86) */
/* WARNING: Removing unreachable block (ram,0x008e7c9a) */
/* WARNING: Removing unreachable block (ram,0x008e7ca9) */
/* WARNING: Removing unreachable block (ram,0x008e7cc9) */
/* WARNING: Removing unreachable block (ram,0x008e7cf0) */
/* WARNING: Removing unreachable block (ram,0x008e7cf3) */
/* WARNING: Removing unreachable block (ram,0x008e7cfd) */
/* WARNING: Removing unreachable block (ram,0x008e7d25) */
/* WARNING: Removing unreachable block (ram,0x008e7d36) */
/* WARNING: Removing unreachable block (ram,0x008e7d3f) */
/* WARNING: Removing unreachable block (ram,0x008e7d65) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_008e7b19(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined4 in_EAX;
  int iVar3;
  int iVar4;
  uint *unaff_retaddr;
  uint local_44;
  int local_2c;
  uint local_28;
  uint local_c;
  
  local_2c = 0;
  local_28 = 0;
  local_c = 0;
  if ((unaff_retaddr[1] & 0xfffffff) != 0) {
    do {
      iVar3 = *(byte *)(local_c + (*unaff_retaddr & 0xfffffff) + 0x400000) + 0x79571e04;
      lVar2 = (ulonglong)(iVar3 + local_28) * 0x79571e04;
      iVar4 = (int)lVar2 + (int)((ulonglong)lVar2 >> 0x20);
      local_28 = (uint)(iVar4 * 0x79571e04) >> 10 | iVar4 * -0x7f000000;
      local_2c = local_2c + iVar3 + local_28;
      local_c = local_c + 1;
    } while (local_c < (unaff_retaddr[1] & 0xfffffff));
  }
  if ((local_2c != *(int *)((unaff_retaddr[2] & 0xfffffff) + 0x400000)) ||
     (local_44 = param_2,
     local_28 != *(uint *)(IMAGE_DOS_HEADER_00400000.e_magic + (unaff_retaddr[2] & 0xfffffff) + 4)))
  {
    local_44 = FUN_0045227a();
    puVar1 = &stack0x00001003;
    local_44 = local_44 & 0xfffff000;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    while (register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
          register0x00000010 < (undefined4 *)((uint)puVar1 & 0xfffff000)) {
      *(undefined4 *)register0x00000010 = 0;
    }
  }
  return CONCAT44(local_44,in_EAX);
}


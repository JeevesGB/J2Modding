// FUN_008f1e09 at 008f1e09

/* WARNING: Removing unreachable block (ram,0x008f1ec5) */
/* WARNING: Removing unreachable block (ram,0x008f1f16) */
/* WARNING: Removing unreachable block (ram,0x008f1f0c) */
/* WARNING: Removing unreachable block (ram,0x008f1f13) */
/* WARNING: Removing unreachable block (ram,0x008f1f1a) */
/* WARNING: Removing unreachable block (ram,0x008f1f22) */
/* WARNING: Removing unreachable block (ram,0x008f1f29) */
/* WARNING: Removing unreachable block (ram,0x008f1f36) */
/* WARNING: Removing unreachable block (ram,0x008f1f48) */
/* WARNING: Removing unreachable block (ram,0x008f1f53) */
/* WARNING: Removing unreachable block (ram,0x008f1f65) */
/* WARNING: Removing unreachable block (ram,0x008f1f6d) */
/* WARNING: Removing unreachable block (ram,0x008f1f75) */
/* WARNING: Removing unreachable block (ram,0x008f1f84) */
/* WARNING: Removing unreachable block (ram,0x008f1f90) */
/* WARNING: Removing unreachable block (ram,0x008f1f9b) */
/* WARNING: Removing unreachable block (ram,0x008f1fa1) */
/* WARNING: Removing unreachable block (ram,0x008f1fa8) */
/* WARNING: Removing unreachable block (ram,0x008f1fbb) */
/* WARNING: Removing unreachable block (ram,0x008f1fca) */
/* WARNING: Removing unreachable block (ram,0x008f1fec) */
/* WARNING: Removing unreachable block (ram,0x008f2033) */
/* WARNING: Removing unreachable block (ram,0x008f2036) */
/* WARNING: Removing unreachable block (ram,0x008f2040) */
/* WARNING: Removing unreachable block (ram,0x008f2080) */
/* WARNING: Removing unreachable block (ram,0x008f1f5f) */
/* WARNING: Removing unreachable block (ram,0x008f208b) */
/* WARNING: Removing unreachable block (ram,0x008f2097) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_008f1e09(undefined4 param_1,uint param_2)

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
  if ((*unaff_retaddr & 0xfffffff) != 0) {
    do {
      iVar3 = *(byte *)(local_c + (unaff_retaddr[1] & 0xfffffff) + 0x400000) + 0xbf0cbaa6;
      lVar2 = (ulonglong)(iVar3 + local_28) * 0xbf0cbaa6;
      iVar4 = (int)lVar2;
      iVar4 = (iVar4 + -0x7fffffff + (int)((ulonglong)lVar2 >> 0x20) * 2) -
              (iVar4 >> 0x1f & 0x7fffffffU);
      iVar4 = (iVar4 >> 0x1f & 0x7fffffffU) + iVar4;
      local_28 = (uint)(iVar4 * -0x40f3455a) >> 0x14 | iVar4 * -0x3455a000;
      local_2c = local_2c + iVar3 + local_28;
      local_c = local_c + 1;
    } while (local_c < (*unaff_retaddr & 0xfffffff));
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


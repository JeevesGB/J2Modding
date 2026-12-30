// FUN_00451e69 at 00451e69

/* WARNING: Removing unreachable block (ram,0x00451f3c) */
/* WARNING: Removing unreachable block (ram,0x00451f8d) */
/* WARNING: Removing unreachable block (ram,0x00451f83) */
/* WARNING: Removing unreachable block (ram,0x00451f8a) */
/* WARNING: Removing unreachable block (ram,0x00451f91) */
/* WARNING: Removing unreachable block (ram,0x00451f99) */
/* WARNING: Removing unreachable block (ram,0x00451fa0) */
/* WARNING: Removing unreachable block (ram,0x00451fad) */
/* WARNING: Removing unreachable block (ram,0x00451fbf) */
/* WARNING: Removing unreachable block (ram,0x00451fca) */
/* WARNING: Removing unreachable block (ram,0x00451fdc) */
/* WARNING: Removing unreachable block (ram,0x00451fe4) */
/* WARNING: Removing unreachable block (ram,0x00451fec) */
/* WARNING: Removing unreachable block (ram,0x00451ffb) */
/* WARNING: Removing unreachable block (ram,0x00452007) */
/* WARNING: Removing unreachable block (ram,0x00452012) */
/* WARNING: Removing unreachable block (ram,0x00452018) */
/* WARNING: Removing unreachable block (ram,0x0045201f) */
/* WARNING: Removing unreachable block (ram,0x00452032) */
/* WARNING: Removing unreachable block (ram,0x00452041) */
/* WARNING: Removing unreachable block (ram,0x00452063) */
/* WARNING: Removing unreachable block (ram,0x004520c2) */
/* WARNING: Removing unreachable block (ram,0x004520c5) */
/* WARNING: Removing unreachable block (ram,0x004520d1) */
/* WARNING: Removing unreachable block (ram,0x0045212b) */
/* WARNING: Removing unreachable block (ram,0x00451fd6) */
/* WARNING: Removing unreachable block (ram,0x00452136) */
/* WARNING: Removing unreachable block (ram,0x00452144) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_00451e69(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined4 in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *unaff_retaddr;
  uint local_50;
  int local_30;
  uint local_2c;
  uint local_c;
  
  local_30 = 0;
  local_2c = 0;
  local_c = 0;
  if ((unaff_retaddr[1] & 0xfffffff) != 0) {
    do {
      iVar3 = *(byte *)(local_c + (unaff_retaddr[2] & 0xfffffff) + 0x400000) + 0x16f4230b;
      lVar2 = (ulonglong)(iVar3 + local_2c) * 0x16f4230b;
      iVar4 = (int)lVar2;
      iVar4 = (iVar4 + -0x7fffffff + (int)((ulonglong)lVar2 >> 0x20) * 2) -
              (iVar4 >> 0x1f & 0x7fffffffU);
      uVar5 = (iVar4 >> 0x1f & 0x7fffffffU) + iVar4;
      uVar5 = (uVar5 * 0x17c800 | uVar5 * 0x2f9 >> 0x15) ^ (uVar5 >> 0xb | uVar5 * 0x200000);
      local_2c = (uVar5 * 0x17c800 | uVar5 * 0x2f9 >> 0x15) ^ (uVar5 >> 0xb | uVar5 << 0x15);
      local_30 = local_30 + iVar3 + local_2c;
      local_c = local_c + 1;
    } while (local_c < (unaff_retaddr[1] & 0xfffffff));
  }
  if ((local_30 != *(int *)((*unaff_retaddr & 0xfffffff) + 0x400000)) ||
     (local_50 = param_2,
     local_2c != *(uint *)(IMAGE_DOS_HEADER_00400000.e_magic + (*unaff_retaddr & 0xfffffff) + 4))) {
    local_50 = FUN_0045227a();
    puVar1 = &stack0x00001003;
    local_50 = local_50 & 0xfffff000;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    while (register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
          register0x00000010 < (undefined4 *)((uint)puVar1 & 0xfffff000)) {
      *(undefined4 *)register0x00000010 = 0;
    }
  }
  return CONCAT44(local_50,in_EAX);
}


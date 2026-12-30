// FUN_004ca823 at 004ca823

/* WARNING: Removing unreachable block (ram,0x004ca8d0) */
/* WARNING: Removing unreachable block (ram,0x004ca91e) */
/* WARNING: Removing unreachable block (ram,0x004ca914) */
/* WARNING: Removing unreachable block (ram,0x004ca91b) */
/* WARNING: Removing unreachable block (ram,0x004ca922) */
/* WARNING: Removing unreachable block (ram,0x004ca92a) */
/* WARNING: Removing unreachable block (ram,0x004ca931) */
/* WARNING: Removing unreachable block (ram,0x004ca93b) */
/* WARNING: Removing unreachable block (ram,0x004ca94d) */
/* WARNING: Removing unreachable block (ram,0x004ca955) */
/* WARNING: Removing unreachable block (ram,0x004ca95a) */
/* WARNING: Removing unreachable block (ram,0x004ca962) */
/* WARNING: Removing unreachable block (ram,0x004ca96d) */
/* WARNING: Removing unreachable block (ram,0x004ca97c) */
/* WARNING: Removing unreachable block (ram,0x004ca987) */
/* WARNING: Removing unreachable block (ram,0x004ca992) */
/* WARNING: Removing unreachable block (ram,0x004ca998) */
/* WARNING: Removing unreachable block (ram,0x004ca99f) */
/* WARNING: Removing unreachable block (ram,0x004ca9b2) */
/* WARNING: Removing unreachable block (ram,0x004ca9c1) */
/* WARNING: Removing unreachable block (ram,0x004ca9e3) */
/* WARNING: Removing unreachable block (ram,0x004caa24) */
/* WARNING: Removing unreachable block (ram,0x004caa27) */
/* WARNING: Removing unreachable block (ram,0x004caa31) */
/* WARNING: Removing unreachable block (ram,0x004caa69) */
/* WARNING: Removing unreachable block (ram,0x004caa74) */
/* WARNING: Removing unreachable block (ram,0x004caa80) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_004ca823(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined4 in_EAX;
  int iVar3;
  uint uVar4;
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
      iVar3 = *(byte *)(local_c + (unaff_retaddr[1] & 0xfffffff) + 0x400000) + 0xe2739be8;
      lVar2 = (ulonglong)(iVar3 + local_28) * 0xe2739be8;
      lVar2 = (ulonglong)(uint)((int)lVar2 + (int)((ulonglong)lVar2 >> 0x20)) * 0xe2739be8;
      uVar4 = (int)lVar2 + (int)((ulonglong)lVar2 >> 0x20);
      local_28 = (uVar4 * 0x828300 | uVar4 * 0x8283 >> 0x18) ^ (uVar4 >> 8 | uVar4 * 0x1000000);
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


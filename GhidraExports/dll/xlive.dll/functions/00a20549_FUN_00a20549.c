// FUN_00a20549 at 00a20549

/* WARNING: Removing unreachable block (ram,0x00a205f0) */
/* WARNING: Removing unreachable block (ram,0x00a2063d) */
/* WARNING: Removing unreachable block (ram,0x00a20633) */
/* WARNING: Removing unreachable block (ram,0x00a2063a) */
/* WARNING: Removing unreachable block (ram,0x00a20641) */
/* WARNING: Removing unreachable block (ram,0x00a20647) */
/* WARNING: Removing unreachable block (ram,0x00a2064e) */
/* WARNING: Removing unreachable block (ram,0x00a2065b) */
/* WARNING: Removing unreachable block (ram,0x00a2066a) */
/* WARNING: Removing unreachable block (ram,0x00a20670) */
/* WARNING: Removing unreachable block (ram,0x00a20675) */
/* WARNING: Removing unreachable block (ram,0x00a2067d) */
/* WARNING: Removing unreachable block (ram,0x00a20688) */
/* WARNING: Removing unreachable block (ram,0x00a20694) */
/* WARNING: Removing unreachable block (ram,0x00a2069f) */
/* WARNING: Removing unreachable block (ram,0x00a206aa) */
/* WARNING: Removing unreachable block (ram,0x00a206ae) */
/* WARNING: Removing unreachable block (ram,0x00a206b5) */
/* WARNING: Removing unreachable block (ram,0x00a206c9) */
/* WARNING: Removing unreachable block (ram,0x00a206d8) */
/* WARNING: Removing unreachable block (ram,0x00a206fc) */
/* WARNING: Removing unreachable block (ram,0x00a20730) */
/* WARNING: Removing unreachable block (ram,0x00a2073d) */
/* WARNING: Removing unreachable block (ram,0x00a2076c) */
/* WARNING: Removing unreachable block (ram,0x00a2077a) */
/* WARNING: Removing unreachable block (ram,0x00a20783) */
/* WARNING: Removing unreachable block (ram,0x00a207b0) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_00a20549(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined4 in_EAX;
  int iVar2;
  int iVar3;
  uint *unaff_retaddr;
  uint local_44;
  int local_2c;
  uint local_28;
  uint local_c;
  
  local_2c = 0;
  local_28 = 0;
  local_c = 0;
  if ((unaff_retaddr[2] & 0xfffffff) != 0) {
    do {
      iVar2 = *(byte *)(local_c + (unaff_retaddr[1] & 0xfffffff) + 0x400000) + 0xd3c07ad0;
      iVar3 = iVar2 + local_28;
      local_28 = iVar3 * 0x52eae900 ^ iVar3 * 0x31e92000;
      local_2c = local_2c + iVar2 + local_28;
      local_c = local_c + 1;
    } while (local_c < (unaff_retaddr[2] & 0xfffffff));
  }
  if ((local_2c != *(int *)((*unaff_retaddr & 0xfffffff) + 0x400000)) ||
     (local_44 = param_2,
     local_28 != *(uint *)(IMAGE_DOS_HEADER_00400000.e_magic + (*unaff_retaddr & 0xfffffff) + 4))) {
    local_44 = FUN_0045227a();
    local_44 = local_44 & 0xfffff000;
    puVar1 = &stack0x00001003;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    while (register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
          register0x00000010 < (undefined4 *)((uint)puVar1 & 0xfffff000)) {
      *(undefined4 *)register0x00000010 = 0;
    }
  }
  return CONCAT44(local_44,in_EAX);
}


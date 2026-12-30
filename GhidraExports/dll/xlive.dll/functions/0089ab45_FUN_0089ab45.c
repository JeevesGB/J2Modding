// FUN_0089ab45 at 0089ab45

/* WARNING: Removing unreachable block (ram,0x0089ac1a) */
/* WARNING: Removing unreachable block (ram,0x0089ac6b) */
/* WARNING: Removing unreachable block (ram,0x0089ac61) */
/* WARNING: Removing unreachable block (ram,0x0089ac68) */
/* WARNING: Removing unreachable block (ram,0x0089ac6f) */
/* WARNING: Removing unreachable block (ram,0x0089ac77) */
/* WARNING: Removing unreachable block (ram,0x0089ac7e) */
/* WARNING: Removing unreachable block (ram,0x0089ac8b) */
/* WARNING: Removing unreachable block (ram,0x0089ac9d) */
/* WARNING: Removing unreachable block (ram,0x0089aca8) */
/* WARNING: Removing unreachable block (ram,0x0089acba) */
/* WARNING: Removing unreachable block (ram,0x0089acc2) */
/* WARNING: Removing unreachable block (ram,0x0089acca) */
/* WARNING: Removing unreachable block (ram,0x0089acd9) */
/* WARNING: Removing unreachable block (ram,0x0089ace5) */
/* WARNING: Removing unreachable block (ram,0x0089acf0) */
/* WARNING: Removing unreachable block (ram,0x0089acf6) */
/* WARNING: Removing unreachable block (ram,0x0089acfd) */
/* WARNING: Removing unreachable block (ram,0x0089ad10) */
/* WARNING: Removing unreachable block (ram,0x0089ad1f) */
/* WARNING: Removing unreachable block (ram,0x0089ad41) */
/* WARNING: Removing unreachable block (ram,0x0089ada0) */
/* WARNING: Removing unreachable block (ram,0x0089ada3) */
/* WARNING: Removing unreachable block (ram,0x0089adad) */
/* WARNING: Removing unreachable block (ram,0x0089ae05) */
/* WARNING: Removing unreachable block (ram,0x0089acb4) */
/* WARNING: Removing unreachable block (ram,0x0089ae10) */
/* WARNING: Removing unreachable block (ram,0x0089ae1c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_0089ab45(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined4 in_EAX;
  int iVar3;
  int iVar4;
  uint *unaff_retaddr;
  uint local_44;
  int local_2c;
  int local_28;
  uint local_c;
  
  local_2c = 0;
  local_28 = 0;
  local_c = 0;
  if ((unaff_retaddr[1] & 0xfffffff) != 0) {
    do {
      iVar3 = *(byte *)(local_c + (unaff_retaddr[2] & 0xfffffff) + 0x400000) + 0x99cabd41;
      lVar2 = (ulonglong)(uint)(iVar3 + local_28) * 0x99cabd41;
      iVar4 = (int)lVar2;
      iVar4 = (iVar4 + -0x7fffffff + (int)((ulonglong)lVar2 >> 0x20) * 2) -
              (iVar4 >> 0x1f & 0x7fffffffU);
      lVar2 = (ulonglong)((iVar4 >> 0x1f & 0x7fffffffU) + iVar4) * 0x99cabd41;
      iVar4 = (int)lVar2;
      iVar4 = (iVar4 + -0x7fffffff + (int)((ulonglong)lVar2 >> 0x20) * 2) -
              (iVar4 >> 0x1f & 0x7fffffffU);
      lVar2 = (ulonglong)((iVar4 >> 0x1f & 0x7fffffffU) + iVar4) * 0x99cabd41;
      local_28 = (int)lVar2 + (int)((ulonglong)lVar2 >> 0x20);
      local_2c = local_2c + iVar3 + local_28;
      local_c = local_c + 1;
    } while (local_c < (unaff_retaddr[1] & 0xfffffff));
  }
  if ((local_2c != *(int *)((*unaff_retaddr & 0xfffffff) + 0x400000)) ||
     (local_44 = param_2,
     local_28 != *(int *)(IMAGE_DOS_HEADER_00400000.e_magic + (*unaff_retaddr & 0xfffffff) + 4))) {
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


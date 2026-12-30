// FUN_004d3732 at 004d3732

/* WARNING: Removing unreachable block (ram,0x004d37dc) */
/* WARNING: Removing unreachable block (ram,0x004d382d) */
/* WARNING: Removing unreachable block (ram,0x004d3823) */
/* WARNING: Removing unreachable block (ram,0x004d382a) */
/* WARNING: Removing unreachable block (ram,0x004d3831) */
/* WARNING: Removing unreachable block (ram,0x004d3837) */
/* WARNING: Removing unreachable block (ram,0x004d383e) */
/* WARNING: Removing unreachable block (ram,0x004d384b) */
/* WARNING: Removing unreachable block (ram,0x004d385a) */
/* WARNING: Removing unreachable block (ram,0x004d3860) */
/* WARNING: Removing unreachable block (ram,0x004d3865) */
/* WARNING: Removing unreachable block (ram,0x004d386d) */
/* WARNING: Removing unreachable block (ram,0x004d3878) */
/* WARNING: Removing unreachable block (ram,0x004d3884) */
/* WARNING: Removing unreachable block (ram,0x004d388f) */
/* WARNING: Removing unreachable block (ram,0x004d389a) */
/* WARNING: Removing unreachable block (ram,0x004d38a3) */
/* WARNING: Removing unreachable block (ram,0x004d38aa) */
/* WARNING: Removing unreachable block (ram,0x004d38be) */
/* WARNING: Removing unreachable block (ram,0x004d38cd) */
/* WARNING: Removing unreachable block (ram,0x004d38ed) */
/* WARNING: Removing unreachable block (ram,0x004d391d) */
/* WARNING: Removing unreachable block (ram,0x004d3920) */
/* WARNING: Removing unreachable block (ram,0x004d392a) */
/* WARNING: Removing unreachable block (ram,0x004d395b) */
/* WARNING: Removing unreachable block (ram,0x004d396c) */
/* WARNING: Removing unreachable block (ram,0x004d3975) */
/* WARNING: Removing unreachable block (ram,0x004d39a4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_004d3732(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined4 in_EAX;
  int iVar3;
  uint uVar4;
  uint *unaff_retaddr;
  uint local_44;
  int local_2c;
  int local_28;
  uint local_c;
  
  local_2c = 0;
  local_28 = 0;
  uVar4 = *unaff_retaddr >> 1 & 0xfffffff;
  local_c = 0;
  if (uVar4 != 0) {
    do {
      iVar3 = *(byte *)(local_c + (unaff_retaddr[2] & 0xfffffff) + 0x400000) + 0x9374195d;
      local_28 = iVar3 + local_28;
      lVar2 = (ulonglong)((uint)(local_28 * -0x6c8be6a3) >> 0x1b | local_28 * 0x6e832ba0) *
              0x9374195d;
      lVar2 = (ulonglong)(uint)((int)lVar2 + (int)((ulonglong)lVar2 >> 0x20)) * 0x9374195d;
      local_28 = (int)lVar2 + (int)((ulonglong)lVar2 >> 0x20);
      local_2c = local_2c + iVar3 + local_28;
      local_c = local_c + 1;
    } while (local_c < uVar4);
  }
  if ((local_2c != *(int *)((unaff_retaddr[1] & 0xfffffff) + 0x400000)) ||
     (local_44 = param_2,
     local_28 != *(int *)(IMAGE_DOS_HEADER_00400000.e_magic + (unaff_retaddr[1] & 0xfffffff) + 4)))
  {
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


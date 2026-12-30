// FUN_009484d8 at 009484d8

/* WARNING: Removing unreachable block (ram,0x00948595) */
/* WARNING: Removing unreachable block (ram,0x009485e6) */
/* WARNING: Removing unreachable block (ram,0x009485dc) */
/* WARNING: Removing unreachable block (ram,0x009485e3) */
/* WARNING: Removing unreachable block (ram,0x009485ea) */
/* WARNING: Removing unreachable block (ram,0x009485f2) */
/* WARNING: Removing unreachable block (ram,0x009485f9) */
/* WARNING: Removing unreachable block (ram,0x00948606) */
/* WARNING: Removing unreachable block (ram,0x00948618) */
/* WARNING: Removing unreachable block (ram,0x00948623) */
/* WARNING: Removing unreachable block (ram,0x00948635) */
/* WARNING: Removing unreachable block (ram,0x0094863d) */
/* WARNING: Removing unreachable block (ram,0x00948645) */
/* WARNING: Removing unreachable block (ram,0x00948654) */
/* WARNING: Removing unreachable block (ram,0x00948660) */
/* WARNING: Removing unreachable block (ram,0x0094866b) */
/* WARNING: Removing unreachable block (ram,0x00948671) */
/* WARNING: Removing unreachable block (ram,0x00948678) */
/* WARNING: Removing unreachable block (ram,0x0094868b) */
/* WARNING: Removing unreachable block (ram,0x0094869a) */
/* WARNING: Removing unreachable block (ram,0x009486bc) */
/* WARNING: Removing unreachable block (ram,0x00948703) */
/* WARNING: Removing unreachable block (ram,0x00948706) */
/* WARNING: Removing unreachable block (ram,0x00948710) */
/* WARNING: Removing unreachable block (ram,0x00948750) */
/* WARNING: Removing unreachable block (ram,0x0094862f) */
/* WARNING: Removing unreachable block (ram,0x0094875b) */
/* WARNING: Removing unreachable block (ram,0x00948767) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_009484d8(undefined4 param_1,uint param_2)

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
  if ((unaff_retaddr[2] & 0xfffffff) != 0) {
    do {
      iVar3 = *(byte *)(local_c + (unaff_retaddr[1] & 0xfffffff) + 0x400000) + 0x5e43b79b;
      lVar2 = (ulonglong)(uint)(iVar3 + local_28) * 0x5e43b79b;
      iVar4 = (int)lVar2;
      iVar4 = (iVar4 + -0x7fffffff + (int)((ulonglong)lVar2 >> 0x20) * 2) -
              (iVar4 >> 0x1f & 0x7fffffffU);
      lVar2 = (ulonglong)((iVar4 >> 0x1f & 0x7fffffffU) + iVar4) * 0x5e43b79b;
      lVar2 = (ulonglong)(uint)((int)lVar2 + (int)((ulonglong)lVar2 >> 0x20)) * 0x5e43b79b;
      local_28 = (int)lVar2 + (int)((ulonglong)lVar2 >> 0x20);
      local_2c = local_2c + iVar3 + local_28;
      local_c = local_c + 1;
    } while (local_c < (unaff_retaddr[2] & 0xfffffff));
  }
  if ((local_2c != *(int *)((*unaff_retaddr & 0xfffffff) + 0x400000)) ||
     (local_44 = param_2,
     local_28 != *(int *)(IMAGE_DOS_HEADER_00400000.e_magic + (*unaff_retaddr & 0xfffffff) + 4))) {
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


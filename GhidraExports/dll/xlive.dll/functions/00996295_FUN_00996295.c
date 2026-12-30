// FUN_00996295 at 00996295

/* WARNING: Removing unreachable block (ram,0x00996357) */
/* WARNING: Removing unreachable block (ram,0x009963a8) */
/* WARNING: Removing unreachable block (ram,0x0099639e) */
/* WARNING: Removing unreachable block (ram,0x009963a5) */
/* WARNING: Removing unreachable block (ram,0x009963ac) */
/* WARNING: Removing unreachable block (ram,0x009963b4) */
/* WARNING: Removing unreachable block (ram,0x009963bb) */
/* WARNING: Removing unreachable block (ram,0x009963c8) */
/* WARNING: Removing unreachable block (ram,0x009963da) */
/* WARNING: Removing unreachable block (ram,0x009963e5) */
/* WARNING: Removing unreachable block (ram,0x009963f7) */
/* WARNING: Removing unreachable block (ram,0x009963ff) */
/* WARNING: Removing unreachable block (ram,0x00996407) */
/* WARNING: Removing unreachable block (ram,0x00996416) */
/* WARNING: Removing unreachable block (ram,0x00996422) */
/* WARNING: Removing unreachable block (ram,0x0099642d) */
/* WARNING: Removing unreachable block (ram,0x00996433) */
/* WARNING: Removing unreachable block (ram,0x0099643a) */
/* WARNING: Removing unreachable block (ram,0x0099644d) */
/* WARNING: Removing unreachable block (ram,0x0099645c) */
/* WARNING: Removing unreachable block (ram,0x0099647e) */
/* WARNING: Removing unreachable block (ram,0x009964c9) */
/* WARNING: Removing unreachable block (ram,0x009964cc) */
/* WARNING: Removing unreachable block (ram,0x009964d6) */
/* WARNING: Removing unreachable block (ram,0x0099651a) */
/* WARNING: Removing unreachable block (ram,0x009963f1) */
/* WARNING: Removing unreachable block (ram,0x00996525) */
/* WARNING: Removing unreachable block (ram,0x00996531) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_00996295(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined4 in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_retaddr;
  uint local_44;
  int local_2c;
  int local_28;
  uint local_c;
  
  local_2c = 0;
  local_28 = 0;
  uVar6 = *unaff_retaddr >> 1 & 0xfffffff;
  local_c = 0;
  if (uVar6 != 0) {
    do {
      iVar4 = *(byte *)(local_c + (unaff_retaddr[1] & 0xfffffff) + 0x400000) + 0x5d320f68;
      uVar5 = iVar4 + local_28;
      lVar2 = (ulonglong)
              ((uVar5 * 0x70da00 | uVar5 * 0x70da >> 0x18) ^ (uVar5 >> 8 | uVar5 * 0x1000000)) *
              0x5d320f68;
      iVar3 = (int)lVar2;
      local_28 = (iVar3 + -0x7fffffff + (int)((ulonglong)lVar2 >> 0x20) * 2) -
                 (iVar3 >> 0x1f & 0x7fffffffU);
      local_28 = (local_28 >> 0x1f & 0x7fffffffU) + local_28;
      local_2c = local_2c + iVar4 + local_28;
      local_c = local_c + 1;
    } while (local_c < uVar6);
  }
  if ((local_2c != *(int *)((unaff_retaddr[2] & 0xfffffff) + 0x400000)) ||
     (local_44 = param_2,
     local_28 != *(int *)(IMAGE_DOS_HEADER_00400000.e_magic + (unaff_retaddr[2] & 0xfffffff) + 4)))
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


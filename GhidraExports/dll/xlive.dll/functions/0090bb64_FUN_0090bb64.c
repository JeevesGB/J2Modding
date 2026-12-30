// FUN_0090bb64 at 0090bb64

/* WARNING: Removing unreachable block (ram,0x0090bc0f) */
/* WARNING: Removing unreachable block (ram,0x0090bc5c) */
/* WARNING: Removing unreachable block (ram,0x0090bc52) */
/* WARNING: Removing unreachable block (ram,0x0090bc59) */
/* WARNING: Removing unreachable block (ram,0x0090bc60) */
/* WARNING: Removing unreachable block (ram,0x0090bc68) */
/* WARNING: Removing unreachable block (ram,0x0090bc6f) */
/* WARNING: Removing unreachable block (ram,0x0090bc79) */
/* WARNING: Removing unreachable block (ram,0x0090bc8b) */
/* WARNING: Removing unreachable block (ram,0x0090bc93) */
/* WARNING: Removing unreachable block (ram,0x0090bc98) */
/* WARNING: Removing unreachable block (ram,0x0090bca0) */
/* WARNING: Removing unreachable block (ram,0x0090bcab) */
/* WARNING: Removing unreachable block (ram,0x0090bcba) */
/* WARNING: Removing unreachable block (ram,0x0090bcc5) */
/* WARNING: Removing unreachable block (ram,0x0090bcd0) */
/* WARNING: Removing unreachable block (ram,0x0090bcd6) */
/* WARNING: Removing unreachable block (ram,0x0090bcdd) */
/* WARNING: Removing unreachable block (ram,0x0090bcf1) */
/* WARNING: Removing unreachable block (ram,0x0090bd00) */
/* WARNING: Removing unreachable block (ram,0x0090bd24) */
/* WARNING: Removing unreachable block (ram,0x0090bd5d) */
/* WARNING: Removing unreachable block (ram,0x0090bd6a) */
/* WARNING: Removing unreachable block (ram,0x0090bd9e) */
/* WARNING: Removing unreachable block (ram,0x0090bda9) */
/* WARNING: Removing unreachable block (ram,0x0090bdb2) */
/* WARNING: Removing unreachable block (ram,0x0090bde4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 __fastcall FUN_0090bb64(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_EAX;
  int iVar4;
  int iVar5;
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
      iVar4 = *(byte *)(local_c + (unaff_retaddr[2] & 0xfffffff) + 0x400000) + 0xa75cd190;
      iVar5 = iVar4 + local_28;
      uVar2 = (uint)(iVar5 * -0x58a32e70) >> 10;
      uVar3 = (uVar2 | iVar5 * 0x64000000) * -0x58a32e70 >> 10;
      local_28 = (uVar3 | uVar2 * 0x64000000) * -0x58a32e70 >> 10 | uVar3 * 0x64000000;
      local_2c = local_2c + iVar4 + local_28;
      local_c = local_c + 1;
    } while (local_c < (*unaff_retaddr & 0xfffffff));
  }
  if ((local_2c != *(int *)((unaff_retaddr[1] & 0xfffffff) + 0x400000)) ||
     (local_44 = param_2,
     local_28 != *(uint *)(IMAGE_DOS_HEADER_00400000.e_magic + (unaff_retaddr[1] & 0xfffffff) + 4)))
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


// FUN_00401000 at 00401000

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401000(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uStack_264;
  undefined1 local_260 [16];
  undefined1 local_250 [4];
  undefined4 local_24c [82];
  undefined1 auStack_104 [256];
  uint local_4;
  
  local_4 = DAT_00440430 ^ (uint)&uStack_264;
  iVar3 = 0x44;
  puVar1 = local_24c;
  do {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 0x10;
  puVar2 = local_260;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_24c[0] = 0x44;
  thunk_FUN_00cfdb10(local_250);
  uStack_264 = 0;
                    /* WARNING: Could not recover jumptable at 0x00401077. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00cf4954)(auStack_104,0x100);
  return;
}


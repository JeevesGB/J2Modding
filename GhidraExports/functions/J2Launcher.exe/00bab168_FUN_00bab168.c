// FUN_00bab168 at 00bab168

int __fastcall FUN_00bab168(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack00000008;
  
  iVar2 = -1;
  iStack00000008 = param_1;
  if (CONCAT31(0xffffff,param_1 != 0) == 0) {
    puVar1 = (undefined4 *)FUN_00bac5b8();
    *puVar1 = 0x16;
    FUN_00bac058();
    iVar2 = -1;
  }
  else if ((*(byte *)(param_1 + 0x18) & 0x40) == 0) {
    FUN_00bb06f8();
    iVar2 = FUN_00bab0b8();
    FUN_00bb0768();
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return iVar2 + -3;
}


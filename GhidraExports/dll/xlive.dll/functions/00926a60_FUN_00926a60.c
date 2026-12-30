// FUN_00926a60 at 00926a60

int __fastcall FUN_00926a60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(float *)(param_1 + 0x18) <= *(float *)(param_1 + 8)) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  iVar2 = FUN_0055efc2(uVar1);
  return 7 - iVar2;
}


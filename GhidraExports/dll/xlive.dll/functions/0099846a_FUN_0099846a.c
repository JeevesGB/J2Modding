// FUN_0099846a at 0099846a

int __fastcall FUN_0099846a(int param_1)

{
  int iVar1;
  int extraout_EDX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0xc);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)(param_1 + 0x38);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_009983a7(1);
  *(undefined4 *)(extraout_EDX + 0x2c) = 0;
  *(undefined4 *)(extraout_EDX + 0x30) = 0;
  *(undefined4 *)(extraout_EDX + 0x34) = 0;
  return extraout_EDX;
}


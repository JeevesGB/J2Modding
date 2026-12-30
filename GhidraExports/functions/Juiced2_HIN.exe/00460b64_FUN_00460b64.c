// FUN_00460b64 at 00460b64

void __fastcall FUN_00460b64(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_2 + 0xf4);
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FUN_0049cb53(*(int *)(param_2 + 0xa4));
  return;
}


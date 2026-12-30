// FUN_00401129 at 00401129

void __fastcall FUN_00401129(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(in_EAX + 0x2c);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  if (param_3 != 0) {
    FUN_005b64f0();
  }
  return;
}


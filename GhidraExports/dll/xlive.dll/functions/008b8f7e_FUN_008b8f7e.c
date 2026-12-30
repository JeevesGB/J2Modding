// FUN_008b8f7e at 008b8f7e

void __fastcall FUN_008b8f7e(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x24))(0);
    FUN_008a57b7(*puVar2,0);
    return;
  }
  FUN_008a362d(0x9c);
  return;
}


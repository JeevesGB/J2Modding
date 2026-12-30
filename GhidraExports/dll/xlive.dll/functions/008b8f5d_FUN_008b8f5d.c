// FUN_008b8f5d at 008b8f5d

undefined4 __fastcall FUN_008b8f5d(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = (**(code **)(*param_1 + 0x20))(0);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x24))(0);
    uVar3 = *puVar2;
  }
  return uVar3;
}


// FUN_0094c09a at 0094c09a

int __thiscall FUN_0094c09a(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  puVar1 = param_1 + 0x21;
  local_8 = 0;
  FUN_00936e40(*puVar1);
  *puVar1 = 0;
  if (param_2 != 0) {
    iVar2 = FUN_0094b193(param_2);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_8 = FUN_0093ebe7(puVar1,param_2);
    if (local_8 < 0) {
      FUN_0093d4c8();
    }
  }
  uVar3 = FUN_0088f1f8(*param_1);
  FUN_00883e75(*param_1,uVar3);
  return local_8;
}


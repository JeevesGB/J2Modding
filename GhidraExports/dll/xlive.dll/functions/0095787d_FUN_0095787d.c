// FUN_0095787d at 0095787d

int __thiscall FUN_0095787d(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 100);
  iVar2 = 0;
  FUN_00936e40(*puVar1);
  *puVar1 = 0;
  if (((param_2 != 0) && (iVar2 = FUN_0094b193(param_2), -1 < iVar2)) &&
     (iVar2 = FUN_0093ebe7(puVar1,param_2), iVar2 < 0)) {
    FUN_0093d4c8();
  }
  return iVar2;
}


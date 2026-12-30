// FUN_0069b610 at 0069b610

int __fastcall FUN_0069b610(int param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xb6e0);
  if (0xb6e0 < iVar2 + in_EAX + 4U) {
    puVar1 = (undefined4 *)FUN_00571ed0();
    iVar2 = FUN_0056e300(in_EAX,0x10,".\\zutil.cpp",0x100,puVar1);
    return iVar2;
  }
  *(int *)(iVar2 + in_EAX + param_1) = iVar2;
  *(int *)(param_1 + 0xb6e0) = *(int *)(param_1 + 0xb6e0) + in_EAX + 4;
  return iVar2 + param_1;
}


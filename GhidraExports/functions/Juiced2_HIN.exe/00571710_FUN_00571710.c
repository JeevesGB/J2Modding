// FUN_00571710 at 00571710

void FUN_00571710(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  HANDLE pvVar3;
  
  FUN_0056e170();
  *(undefined4 *)(in_EAX + 4) = 0;
  iVar1 = FUN_00577910();
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)(in_EAX + 4) = iVar1;
  uVar2 = FUN_00571ed0();
  iVar1 = FUN_00401063(8,0x10,0,0,uVar2);
  *(int *)(in_EAX + 8) = iVar1;
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  *(HANDLE *)(iVar1 + 4) = pvVar3;
  **(undefined4 **)(in_EAX + 8) = 0;
  return;
}


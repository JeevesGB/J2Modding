// FUN_0057a8c0 at 0057a8c0

void FUN_0057a8c0(void)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  HANDLE pvVar3;
  
  FUN_0056e170();
  uVar1 = FUN_00571ed0();
  iVar2 = FUN_00401063(8,0x10,0,0,uVar1);
  *(int *)(in_EAX + 4) = iVar2;
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(iVar2 + 4) = pvVar3;
  **(undefined4 **)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 8) = 0;
  uVar1 = FUN_00571ed0();
  iVar2 = FUN_00401063(8,0x10,0,0,uVar1);
  *(int *)(in_EAX + 0xc) = iVar2;
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  *(HANDLE *)(iVar2 + 4) = pvVar3;
  **(undefined4 **)(in_EAX + 0xc) = 0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  return;
}


// FUN_0056e1e0 at 0056e1e0

void FUN_0056e1e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  HANDLE pvVar3;
  int *unaff_ESI;
  
  uVar1 = FUN_00571ed0();
  iVar2 = FUN_00401063(8,0x10,0,0,uVar1);
  *unaff_ESI = iVar2;
  pvVar3 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,(uint)(param_1 == 0),0,(LPCSTR)0x0);
  *(HANDLE *)(iVar2 + 4) = pvVar3;
  *(undefined4 *)*unaff_ESI = 0;
  return;
}


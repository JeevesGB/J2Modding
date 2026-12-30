// FUN_0056ea40 at 0056ea40

int * FUN_0056ea40(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  HANDLE pvVar5;
  int *piVar6;
  uint uVar7;
  
  piVar2 = param_1;
  param_1[1] = 0x4001;
  *param_1 = (int)jet::internal::IThreadCmd::vftable;
  FUN_0056e170();
  FUN_0056e170();
  uVar3 = FUN_00571ed0();
  iVar4 = FUN_00401063(8,0x10,0,0,uVar3);
  piVar2[0x20006] = iVar4;
  pvVar5 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  *(HANDLE *)(iVar4 + 4) = pvVar5;
  *(undefined4 *)piVar2[0x20006] = 0;
  uVar3 = FUN_00571ed0();
  iVar4 = FUN_00401063(8,0x10,0,0,uVar3);
  piVar2[0x20007] = iVar4;
  pvVar5 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(iVar4 + 4) = pvVar5;
  *(undefined4 *)piVar2[0x20007] = 0;
  piVar2[0x40008] = 0;
  piVar2[0x40009] = param_2;
  piVar2[0x4000a] = 0;
  piVar2[0x4000b] = 0;
  piVar2[0x4000c] = 0;
  piVar2[0x20002] = 0;
  piVar2[0x20003] = 0;
  _memset(piVar2 + 2,-1,0x80000);
  piVar6 = (int *)FUN_005706a0(&param_1);
  iVar4 = *piVar6;
  if (iVar4 != piVar2[0x4000a]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + 4));
    }
    piVar1 = (int *)piVar2[0x4000a];
    piVar2[0x4000a] = *piVar6;
    if (piVar1 != (int *)0x0) {
      uVar7 = InterlockedDecrement(piVar1 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar6 = param_1;
  if (param_1 != (int *)0x0) {
    uVar7 = InterlockedDecrement(param_1 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return piVar2;
}


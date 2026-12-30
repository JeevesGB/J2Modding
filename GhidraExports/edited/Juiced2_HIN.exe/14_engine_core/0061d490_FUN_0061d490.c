// FUN_0061d490 at 0061d490

void FUN_0061d490(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int *in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 *unaff_EDI;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (unaff_EDI[6] == 0) {
    FUN_005fe580(in_EAX);
    iVar1 = *param_1;
    if (iVar1 != unaff_EDI[0xc]) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + 4));
      }
      iVar1 = unaff_EDI[0xc];
      unaff_EDI[0xc] = *param_1;
      if (iVar1 != 0) {
        InterlockedDecrement((LONG *)(iVar1 + 4));
      }
    }
    unaff_EDI[2] = param_2;
    unaff_EDI[4] = param_4;
    unaff_EDI[3] = 0;
    if (param_2 != 0) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        param_2 = param_2 >> 1;
      } while (param_2 != 0);
      unaff_EDI[3] = iVar1;
    }
    piVar2 = FUN_00571db0();
    uVar4 = 0;
    uVar3 = 0;
    iVar1 = FUN_006114c0((void *)0x100,0x100,1,param_3);
    uVar3 = FUN_0056e300(iVar1,0x10,uVar3,uVar4,piVar2);
    unaff_EDI[6] = uVar3;
    *unaff_EDI = 0;
    unaff_EDI[1] = 0;
    unaff_EDI[5] = 1;
  }
  return;
}


// FUN_0060cda0 at 0060cda0

undefined4 * FUN_0060cda0(int *param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = param_1;
  param_1 = (int *)0x0;
  piVar1[1] = (int)&DAT_00738ce8;
  piVar1[5] = (int)jet::public_interface::IInterface::vftable;
  piVar1[6] = 0x4001;
  *piVar1 = (int)jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(piVar1[1] + 4) + (int)piVar1) = *(int *)(piVar1[1] + 4) + -8;
  *piVar1 = (int)jet::internal::CIndexBuffer::vftable;
  *(undefined ***)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1) = jet::internal::CIndexBuffer::vftable
  ;
  *(int *)(*(int *)(piVar1[1] + 4) + (int)piVar1) = *(int *)(piVar1[1] + 4) + -0x10;
  uVar3 = FUN_00571ed0();
  iVar4 = FUN_00401063(0xc,0x10,0,0,uVar3);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    FUN_0060d290();
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
  }
  piVar1[2] = iVar4;
  iVar4 = *param_5;
  piVar1[3] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + 4));
  }
  FUN_006121a0((int *)&param_5,(int *)(param_4 * 2),8,0x65,1,param_2,param_3);
  FUN_005fe530((int *)&param_1);
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    uVar5 = InterlockedDecrement(param_1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar2 = param_5;
  if (param_5 != (int *)0x0) {
    uVar5 = InterlockedDecrement(param_5 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return piVar1;
}


// FUN_00542000 at 00542000

undefined4 * __fastcall FUN_00542000(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  FUN_0053fe00(in_EAX);
  piVar6 = (int *)param_1[0x30];
  uVar5 = 0;
  *param_1 = CJETSndSource_Base_OS_Resident3d::vftable;
  if (param_1[0x2f] != 0) {
    do {
      puVar2 = (undefined4 *)(**(code **)(*piVar6 + 0x34))();
      puVar1 = (undefined4 *)*puVar2;
      uVar3 = (**(code **)(*piVar6 + 0x2c))();
      (*(code *)*puVar1)(puVar2,&DAT_006e43b4,uVar3);
      piVar4 = (int *)(**(code **)(*piVar6 + 0x38))();
      (**(code **)(*piVar4 + 0x50))(piVar4,0,0,0,1);
      piVar4 = (int *)(**(code **)(*piVar6 + 0x38))();
      (**(code **)(*piVar4 + 0x44))(piVar4,0x7f7fffff,1);
      piVar4 = (int *)(**(code **)(*piVar6 + 0x38))();
      (**(code **)(*piVar4 + 0x40))(piVar4,0x7f7fffff,1);
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 0xb;
    } while (uVar5 < (uint)param_1[0x2f]);
  }
  return param_1;
}


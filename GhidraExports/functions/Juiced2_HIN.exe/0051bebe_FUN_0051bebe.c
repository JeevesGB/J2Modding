// FUN_0051bebe at 0051bebe

undefined4 FUN_0051bebe(int *param_1)

{
  int *this;
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int local_8;
  
  this = param_1;
  puVar4 = DAT_007992bc + 0x21;
  param_1 = (int *)0x19;
  do {
    FUN_0046da01((int)puVar4);
    puVar4 = puVar4 + 0x29b;
    param_1 = (int *)((int)param_1 + -1);
  } while (param_1 != (int *)0x0);
  iVar1 = (**(code **)(*(int *)*this + 0x40))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)*this + 0x14))(&param_1,4);
  }
  FUN_00519d29(*DAT_007992bc);
  FUN_00517d5e();
  piVar3 = (int *)*this;
  if (piVar3 != (int *)0x0) {
    FUN_0056f0c0();
  }
  param_1 = (int *)0xa;
  do {
    piVar5 = piVar3;
    if (piVar3 != (int *)0x0) {
      FUN_0056f0c0();
    }
    FUN_00480fae(piVar5);
    param_1 = (int *)((int)param_1 + -1);
  } while (param_1 != (int *)0x0);
  iVar1 = (**(code **)(*piVar3 + 0x40))();
  if (iVar1 == 0) {
    (**(code **)(*piVar3 + 0x14))(&param_1,4);
  }
  FUN_0056f0d0();
  FUN_0045eb9e((undefined4 *)DAT_007992bc[4]);
  FUN_0045ed42();
  FUN_0045ed42();
  FUN_00519d29(DAT_007992bc[1]);
  FUN_00517d5e();
  FUN_0045eb9e((undefined4 *)DAT_007992bc[5]);
  FUN_0045ed42();
  FUN_0045ed42();
  FUN_0045ed42();
  FUN_0045ed42();
  puVar2 = (undefined4 *)FUN_0051712b();
  FUN_005227bf(*puVar2,this);
  if (param_1 != (int *)0x0) {
    FUN_0056f0d0();
    param_1 = (int *)0x0;
  }
  (**(code **)(*(int *)*this + 0x14))(*(int *)(DAT_007a08e8 + 0x370) + 8,4);
  FUN_00402842();
  iVar1 = (**(code **)(*(int *)*this + 0x40))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)*this + 0x14))(&param_1,4);
  }
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_004022ea(*(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x54),1);
  }
  FUN_0043e549();
  FUN_0043cd36();
  iVar1 = *(int *)(DAT_007a08e8 + 1000);
  (**(code **)(*(int *)*this + 0x14))(iVar1 + 4,0x4b0);
  (**(code **)(*(int *)*this + 0x14))(iVar1 + 0x4b4,0x4fb0);
  iVar1 = (**(code **)(*(int *)*this + 0x40))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)*this + 0x14))(&param_1,4);
  }
  piVar3 = this;
  this_00 = (void *)FUN_004a99a3();
  FUN_004aa11f(this_00,piVar3);
  FUN_004bd9fa();
  param_1 = (int *)0x7;
  do {
    FUN_004bd821(1);
    param_1 = (int *)((int)param_1 + -1);
  } while (param_1 != (int *)0x0);
  param_1 = (int *)0xb;
  do {
    FUN_004bd821(0);
    param_1 = (int *)((int)param_1 + -1);
  } while (param_1 != (int *)0x0);
  FUN_004be32d();
  puVar2 = FUN_004bf12b();
  param_1 = puVar2 + 5;
  local_8 = 6;
  do {
    FUN_004bd821(1);
    param_1 = param_1 + 0x15;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1 = puVar2 + 0x83;
  local_8 = 10;
  do {
    FUN_004bd821(0);
    param_1 = param_1 + 0x15;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_004bf96b();
  FUN_004f3b46(this,*(int **)(DAT_007992bc[0x1d] * 0x78 + 0xc + DAT_007992b8));
  puVar4 = (uint *)(*(int *)(DAT_007992bc[0x1d] * 0x78 + 0xc + DAT_007992b8) + 0x24);
  *puVar4 = *puVar4 | 0x80;
  piVar3 = FUN_004f31e4("CrewMate0");
  FUN_004f3b46(this,(int *)piVar3[2]);
  piVar3 = FUN_004f31e4("CrewMate1");
  FUN_004f3b46(this,(int *)piVar3[2]);
  piVar3 = FUN_004f31e4("CrewMate2");
  FUN_004f3b46(this,(int *)piVar3[2]);
  FUN_005170f9();
  iVar1 = DAT_007992bc[0x1d] * 0x78 + DAT_007992b8;
  FUN_004ff0d4((int *)(iVar1 + 0x18),*(int **)(iVar1 + 0x10));
  puVar2 = FUN_004be809();
  FUN_004bef72((int)puVar2,this);
  iVar1 = (**(code **)(*(int *)*this + 0x40))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)*this + 0x14))(&param_1,4);
  }
  FUN_0045eb75();
  return 1;
}


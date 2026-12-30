// FUN_009288e4 at 009288e4

undefined4 __thiscall FUN_009288e4(int *param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_224 [512];
  undefined1 local_24 [24];
  int local_c;
  int local_8;
  
  piVar4 = (int *)(**(code **)(*param_2 + 8))(param_2);
  if (param_3 != 0) {
    param_4 = param_5;
  }
  (**(code **)(*param_4 + 0x44))(param_4,0,local_24);
  iVar1 = *param_1;
  uVar5 = (**(code **)(iVar1 + 0x10))();
  fVar2 = (float)local_8;
  if (local_8 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)local_c;
  if (local_c < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  (**(code **)(iVar1 + 0xc))
            ((float)param_1[0x2a] / fVar3,(float)param_1[0x2a] / fVar2,local_224,0x40a00000,
             param_1[0x29],uVar5);
  iVar1 = *piVar4;
  uVar5 = (**(code **)(*param_1 + 0x10))();
  (**(code **)(iVar1 + 0x1b4))(piVar4,param_1[9],local_224,uVar5);
  if (param_1[4] != 0) {
    (**(code **)(*piVar4 + 0x170))(piVar4,param_1[4]);
  }
  if (param_1[3] != 0) {
    (**(code **)(*piVar4 + 0x15c))(piVar4,param_1[3]);
  }
  if (param_1[5] != 0) {
    (**(code **)(*piVar4 + 0x1ac))(piVar4,param_1[5]);
  }
  return 0;
}


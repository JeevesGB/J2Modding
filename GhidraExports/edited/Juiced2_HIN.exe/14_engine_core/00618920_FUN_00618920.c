// FUN_00618920 at 00618920

void __thiscall FUN_00618920(void *this,int *param_1,int param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *in_EAX;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  fVar2 = (float)param_1[0xf];
  if (param_1[0xf] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  pfVar3 = (float *)(0.5 / fVar2);
  fVar2 = (float)param_1[0x10];
  if (param_1[0x10] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = 0.5 / fVar2;
  local_48 = *(undefined4 *)this;
  local_44 = *(undefined4 *)((int)this + 4);
  local_54 = *param_3 - (float)pfVar3;
  local_1c = in_EAX[1];
  local_40 = *param_4 - (float)pfVar3;
  local_4c = 0xffffffff;
  local_38 = 0xffffffff;
  local_24 = 0xffffffff;
  local_10 = 0xffffffff;
  local_50 = param_3[1] - fVar2;
  local_34 = *in_EAX;
  local_28 = param_4[1] - fVar2;
  param_4 = pfVar3;
  local_3c = local_50;
  local_30 = local_44;
  local_2c = local_54;
  local_20 = local_48;
  local_18 = local_40;
  local_14 = local_28;
  local_c = local_34;
  local_8 = local_1c;
  piVar4 = (int *)(**(code **)(*DAT_007d472c + 0x60))();
  iVar6 = *piVar4;
  iVar1 = *(int *)(*(int *)(*(int *)(iVar6 + 0xc) + 4) + 8);
  if (DAT_007a0e14 != iVar1) {
    piVar4 = *(int **)(*(int *)(*(int *)(*(int *)(iVar6 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar4 + 0x15c))(piVar4,iVar1);
    DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar6 + 0xc) + 4) + 8);
  }
  FUN_005da770(param_2,0);
  if (DAT_007a0cec != 0) {
    (**(code **)(*param_1 + 4))(&param_4);
    puVar5 = (undefined4 *)FUN_0048030b();
    piVar4 = DAT_007d472c;
    iVar6 = (**(code **)(*(int *)*puVar5 + 0x28))();
    if (DAT_0079d7f0 != iVar6) {
      DAT_0079d7f0 = iVar6;
      (**(code **)(**(int **)(piVar4[0x1e8] + 8) + 0x104))(*(int **)(piVar4[0x1e8] + 8),0,iVar6);
    }
    if (fVar2 != 0.0) {
      piVar4 = (int *)(*(int *)(*(int *)((int)fVar2 + 8) + 4) + 8 + (int)fVar2);
      uVar7 = InterlockedDecrement(piVar4 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (param_4 != (float *)0x0) {
      piVar4 = (int *)(*(int *)((int)param_4[2] + 4) + 8 + (int)param_4);
      uVar7 = InterlockedDecrement(piVar4 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0x14c))
            (*(int **)(DAT_007d472c[0x1e8] + 8),5,2,&local_54,0x14);
  return;
}


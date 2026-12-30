// FUN_006a12b0 at 006a12b0

int * __thiscall FUN_006a12b0(void *this,int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = (int)this;
  param_1[4] = in_EAX;
  param_1[3] = 0x2c;
  param_1[5] = 0;
  param_1[6] = 0;
  iVar3 = DAT_00767284;
  iVar1 = param_1[2];
  iVar2 = param_1[4];
  param_1[2] = param_1[2] + DAT_00767284;
  param_1[4] = param_1[4] + iVar3 * (in_EAX / (uint)this);
  piVar4 = (int *)FUN_0056f300(param_1[3] * param_1[4],0,0);
  piVar6 = (int *)*piVar4;
  if (piVar6 != (int *)param_1[5]) {
    if (piVar6 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar6 + 4) + 4 + (int)piVar6));
    }
    piVar6 = (int *)param_1[5];
    param_1[5] = *piVar4;
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(*piVar6 + 4) + (int)piVar6);
      uVar5 = InterlockedDecrement(piVar6 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_1 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(*param_1 + 4) + (int)param_1);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(*param_1 + 4) + 4) + 8 + *param_1));
  piVar6 = (int *)FUN_0060e070(param_1[4],param_1[3]);
  iVar3 = *piVar6;
  if (iVar3 != param_1[6]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    iVar3 = param_1[6];
    param_1[6] = *piVar6;
    if (iVar3 != 0) {
      FUN_0056cd30();
    }
  }
  if (param_2 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  param_1[2] = iVar1;
  param_1[4] = iVar2;
  return param_1;
}


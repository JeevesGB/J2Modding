// FUN_006292f0 at 006292f0

undefined4 __thiscall
FUN_006292f0(void *this,float *param_1,float *param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  if ((*(int *)(in_EAX + 0xb0) != 0) &&
     (piVar1 = *(int **)(*(int *)(in_EAX + 0xb0) + 0x30), piVar1 != (int *)0x0)) {
    InterlockedIncrement(piVar1 + 1);
    pfVar5 = &local_84;
    pfVar2 = (float *)FUN_0062a820(this);
    iVar3 = FUN_006678a0(piVar1,pfVar2,param_3,pfVar5);
    if (iVar3 != 0) {
      *param_2 = local_84;
      param_2[1] = local_80;
      param_2[2] = local_7c;
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = local_74;
        param_4[1] = local_70;
        param_4[2] = local_6c;
      }
      uVar4 = InterlockedDecrement(piVar1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      return 1;
    }
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 0;
}


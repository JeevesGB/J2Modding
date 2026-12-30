// FUN_0061cd90 at 0061cd90

void __thiscall FUN_0061cd90(void *this,int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  int *piVar4;
  
  piVar4 = (int *)(param_1 * 0x34 + *(int *)(in_EAX + 8));
  iVar2 = *(int *)this;
  if (iVar2 != *piVar4) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    }
    iVar2 = *piVar4;
    *piVar4 = *(int *)this;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar4[1] = *param_2;
  piVar4[2] = param_2[1];
  piVar4[3] = param_2[2];
  piVar4[4] = param_2[3];
  piVar4[5] = *param_3;
  piVar4[6] = param_3[1];
  piVar4[7] = param_3[2];
  piVar4[8] = param_3[3];
  piVar4[9] = *param_4;
  piVar4[10] = param_4[1];
  piVar4[0xb] = param_4[2];
  piVar4[0xc] = param_4[3];
  return;
}


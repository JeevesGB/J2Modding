// FUN_00677d80 at 00677d80

void FUN_00677d80(int *param_1,int *param_2,int param_3,uint param_4)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  
  if (0x2f < param_4) {
    param_4 = 0x2f;
  }
  _memcpy(*(void **)(in_EAX + 8),(void *)param_1[0x18],*(int *)(in_EAX + 0x10) * 0xc);
  _memcpy(*(void **)(in_EAX + 0xc),(void *)param_1[0x19],*(int *)(in_EAX + 0x10) * 0xc);
  iVar2 = 0;
  if (0 < (int)param_4) {
    do {
      if (*(uint *)(param_3 + iVar2 * 8) <= (uint)(param_2[1] - *param_2 >> 2)) {
        FUN_00697e40((int *)(in_EAX + 8),*(float *)(param_3 + 4 + iVar2 * 8),1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_4);
  }
  if (param_1 != (int *)0x0) {
    uVar1 = InterlockedDecrement(param_1 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}


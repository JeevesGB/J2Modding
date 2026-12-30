// FUN_0064f470 at 0064f470

void FUN_0064f470(void)

{
  int iVar1;
  float fVar2;
  int in_EAX;
  
  fVar2 = DAT_007a0f88;
  if (((*(int *)(*(int *)(in_EAX + 0x1004) + 400) == 0) ||
      (iVar1 = *(int *)(in_EAX + 0x1008),
      0.0 < *(float *)(iVar1 + 0x180) || *(float *)(iVar1 + 0x180) == 0.0)) ||
     (*(float *)(iVar1 + 0x16c) <= DAT_007a0f88)) {
    *(undefined4 *)(*(int *)(in_EAX + 0x1008) + 0x20) = *(undefined4 *)(in_EAX + 0x1088);
  }
  else {
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  if (((*(int *)(*(int *)(in_EAX + 0x1004) + 400) == 0) ||
      (iVar1 = *(int *)(in_EAX + 0x100c),
      0.0 < *(float *)(iVar1 + 0x180) || *(float *)(iVar1 + 0x180) == 0.0)) ||
     (*(float *)(iVar1 + 0x16c) <= fVar2)) {
    *(undefined4 *)(*(int *)(in_EAX + 0x100c) + 0x20) = *(undefined4 *)(in_EAX + 0x1088);
  }
  else {
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  if (((*(int *)(*(int *)(in_EAX + 0x1004) + 400) == 0) ||
      (iVar1 = *(int *)(in_EAX + 0x1010),
      0.0 < *(float *)(iVar1 + 0x180) || *(float *)(iVar1 + 0x180) == 0.0)) ||
     (*(float *)(iVar1 + 0x16c) <= fVar2)) {
    *(undefined4 *)(*(int *)(in_EAX + 0x1010) + 0x20) = *(undefined4 *)(in_EAX + 0x1088);
  }
  else {
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  if (((*(int *)(*(int *)(in_EAX + 0x1004) + 400) != 0) &&
      (iVar1 = *(int *)(in_EAX + 0x1014),
      *(float *)(iVar1 + 0x180) <= 0.0 && *(float *)(iVar1 + 0x180) != 0.0)) &&
     (fVar2 < *(float *)(iVar1 + 0x16c))) {
    *(undefined4 *)(iVar1 + 0x20) = 0;
    return;
  }
  *(undefined4 *)(*(int *)(in_EAX + 0x1014) + 0x20) = *(undefined4 *)(in_EAX + 0x1088);
  return;
}


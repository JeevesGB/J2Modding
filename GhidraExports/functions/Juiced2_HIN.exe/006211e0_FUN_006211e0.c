// FUN_006211e0 at 006211e0

void FUN_006211e0(float param_1,int *param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  float in_XMM0_Da;
  
  iVar2 = *(int *)(in_EAX + 4);
  iVar4 = (int)(((in_XMM0_Da - *(float *)(in_EAX + 0xc)) * (float)iVar2) / *(float *)(in_EAX + 0x1c)
               );
  iVar3 = *(int *)(in_EAX + 8);
  iVar5 = (int)(((param_1 - *(float *)(in_EAX + 0x10)) * (float)iVar3) / *(float *)(in_EAX + 0x20));
  fVar1 = *(float *)(in_EAX + 0x24);
  *param_2 = iVar4;
  *param_3 = iVar5;
  if (in_XMM0_Da < fVar1) {
    *(float *)(in_EAX + 0x24) = in_XMM0_Da;
  }
  if (*(float *)(in_EAX + 0x28) <= in_XMM0_Da && in_XMM0_Da != *(float *)(in_EAX + 0x28)) {
    *(float *)(in_EAX + 0x28) = in_XMM0_Da;
  }
  if (param_1 < *(float *)(in_EAX + 0x2c)) {
    *(float *)(in_EAX + 0x2c) = param_1;
  }
  if (*(float *)(in_EAX + 0x30) <= param_1 && param_1 != *(float *)(in_EAX + 0x30)) {
    *(float *)(in_EAX + 0x30) = param_1;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else {
    iVar2 = iVar2 + -1;
    if (iVar2 < iVar4) {
      iVar4 = iVar2;
    }
  }
  *param_2 = iVar4;
  if (iVar5 < 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar3 + -1;
    if (iVar5 <= iVar3) {
      *param_3 = iVar5;
      return;
    }
  }
  *param_3 = iVar3;
  return;
}


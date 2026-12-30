// FUN_0049268a at 0049268a

undefined4 FUN_0049268a(float param_1)

{
  int iVar1;
  int *in_EAX;
  undefined4 uVar2;
  
  if ((uint)in_EAX[3] < (in_EAX[5] - in_EAX[4] >> 2) - 1U) {
    iVar1 = in_EAX[3] * 4 + 4;
    if (*(int *)(iVar1 + in_EAX[4]) == *(int *)(in_EAX[4] + in_EAX[3] * 4) + -1) {
      if (ABS(*(float *)(*in_EAX + 0xa4) - *(float *)(*(int *)(in_EAX[8] + iVar1) + 0xa4)) <=
          param_1) goto LAB_004926e7;
    }
    uVar2 = 0;
  }
  else {
LAB_004926e7:
    uVar2 = 1;
  }
  return uVar2;
}


// FUN_0049262d at 0049262d

undefined4 FUN_0049262d(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 uVar2;
  
  if (in_EAX[3] == 0) {
LAB_00492684:
    uVar2 = 1;
  }
  else {
    iVar1 = in_EAX[3] * 4 + -4;
    if (*(int *)(iVar1 + in_EAX[4]) == *(int *)(in_EAX[4] + in_EAX[3] * 4) + -1) {
      if (ABS(*(float *)(*in_EAX + 0xa4) - *(float *)(*(int *)(in_EAX[8] + iVar1) + 0xa4)) <= 1000.0
         ) goto LAB_00492684;
    }
    uVar2 = 0;
  }
  return uVar2;
}


// FUN_00680920 at 00680920

int * FUN_00680920(int *param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  if ((in_EAX != 0) && (*(int *)(in_EAX + 0x3c) == 0)) {
    iVar1 = 0;
    if (0 < (int)(*(int *)(in_EAX + 0x20) - *(int *)(in_EAX + 0x1c) & 0xfffffffcU)) {
      do {
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_EAX + 0x20) - *(int *)(in_EAX + 0x1c) >> 2);
    }
    *(undefined4 *)(in_EAX + 0x3c) = 1;
    *(undefined4 *)(in_EAX + 0x40) = param_2;
  }
  iVar1 = in_EAX;
  if (in_EAX != 0) {
    InterlockedExchangeAdd((LONG *)(in_EAX + 4),0x4000);
    if ((*(uint *)(in_EAX + 4) & 0x40000000) != 0) {
      FUN_0056f130();
      in_EAX = 0;
    }
    iVar1 = in_EAX;
    if (in_EAX != 0) {
      iVar2 = FUN_0056f040(in_EAX);
      if (iVar2 != 0) goto LAB_006809a2;
    }
  }
  in_EAX = 0;
LAB_006809a2:
  *param_1 = in_EAX;
  if (iVar1 != 0) {
    FUN_0056f130();
  }
  return param_1;
}


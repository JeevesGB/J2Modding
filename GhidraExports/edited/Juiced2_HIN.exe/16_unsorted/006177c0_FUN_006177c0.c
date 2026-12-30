// FUN_006177c0 at 006177c0

int __fastcall FUN_006177c0(int *param_1)

{
  int iVar1;
  float *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14;
  float local_c [3];
  
  iVar1 = *param_1;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(float *)(iVar2 + 0x10) <= *in_EAX && *in_EAX != *(float *)(iVar2 + 0x10)) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar4 != iVar1) &&
     (*(float *)(iVar4 + 0x10) < *in_EAX || *(float *)(iVar4 + 0x10) == *in_EAX)) {
    return iVar4 + 0x14;
  }
  local_c[0] = *in_EAX;
  local_c[1] = 0.0;
  FUN_00617990(param_1,iVar4,local_c);
  FUN_0059f710();
  FUN_0059f710();
  return local_14 + 0x14;
}


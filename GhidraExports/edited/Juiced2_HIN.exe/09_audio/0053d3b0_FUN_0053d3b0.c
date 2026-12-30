// FUN_0053d3b0 at 0053d3b0

longlong __fastcall FUN_0053d3b0(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (*(int *)(in_EAX + 0x88) != 0) {
    iVar2 = 0;
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + *(int *)(in_EAX + 0x84)) = 0;
      param_2 = *(uint *)(in_EAX + 0x80);
      if (*(int *)(param_2 + 4 + iVar2) != 0) {
        piVar1 = (int *)(param_2 + 4 + iVar2);
        *piVar1 = *piVar1 + -1;
        param_2 = param_2 + 4 + iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x4c;
      iVar2 = iVar2 + 0xa8;
    } while (iVar3 != *(int *)(in_EAX + 0x88));
  }
  return (ulonglong)param_2 << 0x20;
}


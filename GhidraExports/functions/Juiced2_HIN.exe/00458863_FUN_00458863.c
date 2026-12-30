// FUN_00458863 at 00458863

void FUN_00458863(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  undefined1 local_c [8];
  
  if (*in_EAX != 0) {
    FUN_00418300();
    FUN_005b6640(*(int *)(param_2 + 4),(int)local_c,0,0);
    FUN_0042a282((int)local_c);
    iVar1 = *in_EAX;
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
    FUN_00626e80(iVar1);
    iVar1 = *(int *)(*in_EAX + 0x104) - *(int *)(*in_EAX + 0x100) >> 3;
    if (iVar1 != 0) {
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        iVar2 = FUN_005b7c00(iVar1);
        if (*(int *)(*(int *)(iVar2 + 4) + 0x114) == 3) {
          FUN_00629890();
        }
      }
    }
    FUN_0044acb6();
    FUN_00499328();
  }
  return;
}


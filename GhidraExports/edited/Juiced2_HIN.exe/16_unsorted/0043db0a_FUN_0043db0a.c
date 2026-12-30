// FUN_0043db0a at 0043db0a

undefined4 FUN_0043db0a(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_14;
  int local_10;
  
  iVar1 = *(int *)(in_EAX + 0x104);
  iVar3 = *(int *)(iVar1 + 8);
  FUN_0042a38b(&local_14,param_1);
  if (iVar3 != iVar1) {
    iVar4 = local_10 - local_14;
    do {
      iVar2 = FUN_00570230((ushort *)(-(uint)(iVar4 >> 1 != 0) & local_14));
      if (iVar2 == 0) {
        *param_2 = *(undefined1 *)(iVar3 + 0x10);
        if (local_14 != 0) {
          FUN_0056e3b0(local_14);
        }
        return 1;
      }
      iVar3 = FUN_0040ce35();
    } while (iVar3 != iVar1);
  }
  if (local_14 != 0) {
    FUN_0056e3b0(local_14);
  }
  return 0;
}


// FUN_00461a18 at 00461a18

void FUN_00461a18(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  uint local_c;
  
  iVar2 = 0;
  local_c = 0;
  do {
    iVar1 = *in_EAX;
    iVar3 = (local_c & 0xffff) * 0xc;
    local_10 = 0;
    if (*(short *)(iVar3 + 4 + iVar1) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(iVar2 + iVar1) + local_10 * 8);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
          *(undefined4 *)(*(int *)(iVar2 + *in_EAX) + local_10 * 8) = 0;
        }
        iVar1 = *in_EAX;
        local_10 = local_10 + 1;
      } while (local_10 < (int)(uint)*(ushort *)(iVar3 + 4 + iVar1));
    }
    local_c = local_c + 1;
    iVar2 = iVar2 + 0xc;
  } while (iVar2 < 0x414);
  FUN_0040c332(in_EAX + 4);
  FUN_0047f86a();
  if (*in_EAX != 0) {
    FUN_0056e3b0(*in_EAX);
  }
  return;
}


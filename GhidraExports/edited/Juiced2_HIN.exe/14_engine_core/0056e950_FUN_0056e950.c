// FUN_0056e950 at 0056e950

int __fastcall FUN_0056e950(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  
  uVar3 = param_1 + 0xfU & 0xfffffff0;
  if (*in_EAX != 0) {
    iVar1 = in_EAX[4];
    in_EAX[4] = iVar1 + uVar3;
    return in_EAX[3] + 0x80020 + iVar1;
  }
  FUN_0056e9a0(uVar3);
  iVar1 = in_EAX[4];
  iVar2 = in_EAX[3];
  in_EAX[4] = iVar1 + uVar3;
  *(undefined4 *)(iVar2 + 0x100030) = 1;
  return iVar2 + 8 + iVar1;
}


// FUN_0087bd52 at 0087bd52

int FUN_0087bd52(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *param_2;
  iVar1 = FUN_0087bd3b(*(undefined4 *)(*param_1 + 0x18));
  uVar3 = FUN_0087bd3b(*(undefined4 *)(iVar2 + 0x18));
  if (iVar1 == (int)uVar3) {
    iVar2 = CompareStringA(0x800,1,(PCNZCH)((int)((ulonglong)uVar3 >> 0x20) + 8),-1,
                           (PCNZCH)(iVar2 + 8),-1);
    if (iVar2 != 0) {
      iVar2 = iVar2 + -2;
    }
  }
  else {
    iVar2 = (uint)(iVar1 == 0) * 2 + -1;
  }
  return iVar2;
}


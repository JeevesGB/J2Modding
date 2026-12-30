// FUN_00403680 at 00403680

void __cdecl FUN_00403680(int param_1,int param_2,int param_3,uint param_4)

{
  void *this;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  while( true ) {
    iVar2 = iVar3 * 2 + 2;
    if (param_3 <= iVar2) break;
    this = (void *)(param_1 + iVar2 * 4);
    uVar1 = FUN_004021b0(this,(uint *)((int)this + -4));
    if ((char)uVar1 != '\0') {
      iVar2 = iVar3 * 2 + 1;
    }
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    iVar3 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar3 = param_3 + -1;
  }
  FUN_00402740(param_1,iVar3,param_2,param_4);
  return;
}


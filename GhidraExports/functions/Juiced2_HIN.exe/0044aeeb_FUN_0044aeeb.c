// FUN_0044aeeb at 0044aeeb

int __thiscall FUN_0044aeeb(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  iVar3 = FUN_0044ae7a(this,param_1,param_2);
  if (iVar3 != 0) {
    piVar1 = (int *)*in_EAX;
    piVar2 = (int *)in_EAX[1];
    iVar6 = 0;
    piVar5 = piVar1;
    if (piVar1 != piVar2) {
      do {
        if (*piVar5 == iVar3) {
          iVar6 = iVar6 + 1;
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != piVar2);
      if (iVar6 != 0) {
        return iVar3;
      }
    }
    iVar6 = in_EAX[2];
    if (piVar2 == piVar1 + iVar6) {
      uVar4 = ((uint)(iVar6 * 3) >> 1) + 1;
      if (iVar6 == 0) {
        uVar4 = 1;
      }
      FUN_00499865(uVar4);
    }
    piVar1 = (int *)in_EAX[1];
    in_EAX[1] = (int)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
    }
  }
  return iVar3;
}


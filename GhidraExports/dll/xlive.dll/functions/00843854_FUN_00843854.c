// FUN_00843854 at 00843854

int __thiscall FUN_00843854(int param_1,u_long param_2,int param_3)

{
  int iVar1;
  uint hostlong;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = param_3;
  iVar4 = *(int *)(param_2 + 0x1c);
  if (param_3 == 0) {
LAB_008438b1:
    hostlong = 0;
  }
  else {
    if (*(int *)(param_2 + 0x10) == 0x7fffffff) {
      hostlong = *(uint *)(param_2 + 0x14) / *(uint *)(iVar4 + 0x14);
    }
    else {
      puVar2 = (uint *)(*(int *)(param_1 + 8 + *(int *)(param_1 + 0x184) * 0x18) +
                       *(int *)(param_2 + 0x10));
      if ((*(byte *)(param_2 + 0x20) & 4) != 0) {
        puVar2 = (uint *)*puVar2;
      }
      if (puVar2 == (uint *)0x0) goto LAB_008438b1;
      hostlong = *puVar2;
    }
    if (0x2000 < hostlong) {
      return -0x7faffff4;
    }
  }
  param_2 = htonl(hostlong);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(&param_2,4,0);
  if (-1 < iVar3) {
    if (hostlong == 0) {
      uVar5 = FUN_00842d0a();
      *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = uVar5;
    }
    else {
      iVar4 = FUN_0084367c(iVar4,iVar1,hostlong);
      if (iVar4 < 0) {
        return iVar4;
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}


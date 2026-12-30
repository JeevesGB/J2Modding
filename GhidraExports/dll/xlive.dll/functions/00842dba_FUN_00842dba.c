// FUN_00842dba at 00842dba

int __thiscall FUN_00842dba(int param_1,int param_2,u_long param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint hostlong;
  
  iVar3 = param_3;
  if (param_3 == 0) {
LAB_00842e0b:
    hostlong = 0;
  }
  else {
    if (*(int *)(param_2 + 0x10) == 0x7fffffff) {
      hostlong = *(uint *)(param_2 + 0x14);
    }
    else {
      puVar1 = (uint *)(*(int *)(param_1 + 8 + *(int *)(param_1 + 0x184) * 0x18) +
                       *(int *)(param_2 + 0x10));
      if ((*(byte *)(param_2 + 0x20) & 4) != 0) {
        puVar1 = (uint *)*puVar1;
      }
      if (puVar1 == (uint *)0x0) goto LAB_00842e0b;
      hostlong = *puVar1;
    }
    if (0x80000 < hostlong) {
      return -0x7faffff4;
    }
  }
  param_3 = htonl(hostlong);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(&param_3,4,0);
  if (-1 < iVar2) {
    if ((hostlong != 0) &&
       (iVar3 = (**(code **)(**(int **)(param_1 + 0x4188) + 8))(iVar3,hostlong,0), iVar3 < 0)) {
      return iVar3;
    }
    uVar4 = FUN_00842d0a();
    *(undefined4 *)(param_1 + 0xc + *(int *)(param_1 + 0x184) * 0x18) = uVar4;
    iVar2 = 0;
  }
  return iVar2;
}


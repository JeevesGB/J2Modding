// FUN_0095c281 at 0095c281

int __thiscall FUN_0095c281(int param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  undefined1 local_8 [4];
  
  FUN_00956a70(param_2,&local_10,&local_1c);
  fVar1 = param_3;
  iVar2 = FUN_00938f19(param_3,&local_1c);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00938eb1(fVar1,local_10,local_c);
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((*(int *)(param_1 + 0xa4) == 0) && (*(int *)(param_1 + 0x10) != 0)) {
    FUN_00957350(local_8,&param_3);
    iVar2 = FUN_0095316b(fVar1);
    if (((param_3 < local_18 + local_c) && (iVar2 != 0)) && (param_2 != 0)) {
      iVar2 = FUN_009386a6(fVar1);
      if (iVar2 != 0) {
LAB_0095c31f:
        *(undefined4 *)(param_1 + 0x1c) = 1;
        return 0;
      }
      uVar4 = 0;
      goto LAB_0095c3c2;
    }
    if (param_3 < local_18 + local_c) {
      return 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0xa4) != 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    FUN_00957350(&param_3,local_8);
    iVar2 = FUN_0095316b(fVar1);
    if ((((param_3 < local_1c + local_10) && (iVar2 != 0)) && (param_2 != 0)) &&
       (iVar3 = FUN_009386a6(fVar1), iVar3 == 0)) {
      iVar2 = FUN_009386a6(fVar1);
      if (iVar2 != 0) goto LAB_0095c31f;
      uVar4 = 0;
      goto LAB_0095c3c2;
    }
    if (param_3 < local_1c + local_10) {
      return 0;
    }
  }
  if (iVar2 != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xec) <= param_2) {
    return 0;
  }
  uVar4 = 1;
LAB_0095c3c2:
  FUN_00942c3e(fVar1,uVar4);
  return 0;
}


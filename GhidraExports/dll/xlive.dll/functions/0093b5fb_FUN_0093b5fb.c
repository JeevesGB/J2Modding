// FUN_0093b5fb at 0093b5fb

int FUN_0093b5fb(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  iVar2 = FUN_00968326(param_1,&local_8,&local_10);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_10 == 0) {
    iVar2 = FUN_00967d19(local_8,&local_c,&local_14);
  }
  else {
    local_14 = FUN_00967cb3(local_8);
    iVar2 = FUN_00967c33(local_8,&local_c);
  }
  puVar1 = param_2;
  if (iVar2 < 0) {
    FUN_00967cec(local_8);
    return iVar2;
  }
  iVar2 = FUN_00939e18(local_c,param_2);
  if (local_10 == 0) {
    if (local_c != 0) {
      FUN_00936e40(local_c);
      goto LAB_0093b696;
    }
  }
  else {
    FUN_00967c59(local_8,local_c);
LAB_0093b696:
    local_c = 0;
  }
  FUN_00967cec(local_8);
  local_8 = 0;
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar3 = FUN_0093ec7f();
  if (iVar3 == 0) {
    return iVar2;
  }
  iVar3 = FUN_008d7f3e(*puVar1);
  if ((*(byte *)(iVar3 + 0xc) & 2) == 0) {
    return iVar2;
  }
  iVar3 = FUN_009684c0(param_1,&local_8,&local_10);
  if (iVar3 < 0) {
    return iVar2;
  }
  if (local_10 == 0) {
    iVar3 = FUN_00967d19(local_8,&local_c,&local_14);
  }
  else {
    local_14 = FUN_00967cb3(local_8);
    iVar3 = FUN_00967c33(local_8,&local_c);
  }
  if (iVar3 < 0) {
    FUN_00967cec(local_8);
    return iVar2;
  }
  iVar2 = FUN_00939e18(local_c,&param_1);
  if (local_10 == 0) {
    if (local_c == 0) goto LAB_0093b750;
    FUN_00936e40(local_c);
  }
  else {
    FUN_00967c59(local_8,local_c);
  }
  local_c = 0;
LAB_0093b750:
  FUN_00967cec(local_8);
  local_8 = 0;
  if (-1 < iVar2) {
    uVar4 = FUN_008d7f3e(param_1);
    iVar2 = FUN_0096933a(uVar4);
    FUN_00939e80(param_1);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  FUN_00939e80(*param_2);
  return iVar2;
}


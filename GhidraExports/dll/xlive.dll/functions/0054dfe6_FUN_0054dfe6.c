// FUN_0054dfe6 at 0054dfe6

uint FUN_0054dfe6(uint param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  uVar3 = FUN_0054d918(param_1,&param_1);
  puVar2 = param_3;
  uVar1 = param_1;
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  *param_3 = 0;
  iVar4 = FUN_0054dfb6(param_2,param_1 & 1);
  if (iVar4 == 0) {
    uVar3 = 0;
LAB_0054e042:
    bVar6 = (int)uVar3 < 0;
  }
  else {
    if ((uVar1 & 2) != 0) {
      uVar3 = 0;
      goto LAB_0054e046;
    }
    uVar5 = (-(uint)(param_2 != 0) & 0xb4) + 3;
    bVar6 = false;
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = uVar5 | 0x80070000;
      goto LAB_0054e042;
    }
  }
  if (bVar6) {
    return uVar3;
  }
LAB_0054e046:
  *puVar2 = (uint)(param_2 == 0);
  if (param_2 != 0) {
    *puVar2 = uVar1 >> 1 & 2;
  }
  return uVar3;
}


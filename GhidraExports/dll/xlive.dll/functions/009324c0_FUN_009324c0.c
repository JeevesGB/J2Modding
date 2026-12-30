// FUN_009324c0 at 009324c0

undefined4 FUN_009324c0(uint param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = param_3;
  iVar4 = param_1;
  uVar5 = 0xffffffff;
  if ((((param_1 == 0) || (param_4 == 0)) || (piVar1 = (int *)(param_1 + 4), *piVar1 == 0)) ||
     ((*(uint *)(param_1 + 8) <= param_2 || (*(uint *)(param_1 + 8) - param_2 < param_3)))) {
    uVar5 = 0x80000006;
  }
  else {
    param_1 = 0;
    iVar3 = FUN_00967cc9(*piVar1,1,param_2);
    if (-1 < iVar3) {
      iVar4 = FUN_00967c76(*(undefined4 *)(iVar4 + 4),param_4,uVar2,&param_1);
      if ((-1 < iVar4) && (param_1 == uVar2)) {
        uVar5 = 0;
      }
    }
  }
  return uVar5;
}


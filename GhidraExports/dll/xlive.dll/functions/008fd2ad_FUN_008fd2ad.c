// FUN_008fd2ad at 008fd2ad

void __thiscall FUN_008fd2ad(int *param_1,int param_2,int param_3,short *param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint extraout_ECX;
  uint uVar3;
  undefined4 *puVar4;
  short *psVar5;
  uint uVar6;
  undefined4 local_28 [6];
  int local_10;
  uint local_c;
  undefined1 local_8;
  undefined1 local_7;
  short local_6;
  
  if ((((7 < param_5) && (CONCAT11((char)param_4[2],(char)((ushort)param_4[2] >> 8)) == param_5)) &&
      (param_4[1] != 0)) && (*param_4 != 0)) {
    puVar4 = local_28;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar2 = FUN_008f77b2(param_4[1]);
    if ((iVar2 != 0) && (iVar2 = (**(code **)(*param_1 + 0x50))(param_4[1]), iVar2 == 0)) {
      if ((((*(uint *)(param_2 + 8) & 0x4000000) == 0) &&
          ((*(int *)(param_3 + 0xc) == param_1[0x2d] && (*(int *)(param_3 + 0xc) != 0)))) &&
         (iVar2 = FUN_008f77b2(*param_4), iVar2 != 0)) {
        return;
      }
      FUN_008fca8c(param_2,param_3,param_4,param_5,local_28);
      return;
    }
    uVar3 = *(uint *)(param_3 + 0x10);
    if (uVar3 != 0x1000000) {
      if ((*(uint *)(param_2 + 8) & 0x4000000) == 0) {
        iVar2 = *(int *)(param_3 + 0xc);
        if ((iVar2 == param_1[0x2d]) && (iVar2 != 0)) {
          return;
        }
        if (param_4[3] != 0) {
          local_6 = param_4[2];
          local_8 = 0;
          local_7 = 0x11;
          psVar5 = param_4;
          uVar6 = param_5;
          local_10 = iVar2;
          local_c = uVar3;
          uVar1 = FUN_00906d71(0,&local_10,0xc);
          iVar2 = FUN_00906d71(uVar1,psVar5,uVar6);
          uVar3 = extraout_ECX;
          if (iVar2 != 0xffff) {
            return;
          }
        }
      }
      if ((*(int *)(param_3 + 0xc) == 0) &&
         (iVar2 = (**(code **)(*param_1 + 0x50))(uVar3 & 0xffff0000), iVar2 == 0)) {
        return;
      }
      (**(code **)(*param_1 + 0x38))
                (param_2,param_3,*param_4,param_4[1],param_4 + 4,param_5 - 8,0,0,local_28);
    }
  }
  return;
}


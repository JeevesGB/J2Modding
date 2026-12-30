// FUN_008f7848 at 008f7848

void __thiscall FUN_008f7848(int *param_1,int param_2,int param_3,short *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar4;
  undefined4 *puVar5;
  short *psVar6;
  undefined4 local_30 [6];
  undefined4 local_18;
  int local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined2 local_e;
  uint local_c;
  int *local_8;
  
  if (((((((*(uint *)(param_2 + 8) & 0x2000000) == 0) && (*(int *)(param_3 + 0x10) != -1)) &&
        (local_8 = param_1, iVar1 = FUN_008feb2a(param_1[0x2d],param_1[0x2e]), iVar1 == 0)) &&
       ((local_c = *(uint *)(param_2 + 8), (local_c & 0x8000000) == 0 &&
        (iVar1 = FUN_008f388b(), iVar1 == 0)))) &&
      ((0x13 < param_5 &&
       ((uVar2 = *(byte *)(param_4 + 6) >> 2 & 0x3c, 0x13 < uVar2 && (uVar2 <= param_5)))))) &&
     ((param_4[1] != 0 && (*param_4 != 0)))) {
    uVar4 = extraout_ECX;
    if ((local_c & 0x4000000) == 0) {
      local_18 = *(undefined4 *)(param_3 + 0xc);
      local_14 = *(int *)(param_3 + 0x10);
      local_10 = 0;
      local_f = 6;
      local_e = (undefined2)CONCAT31((int3)param_5,(char)(param_5 >> 8));
      psVar6 = param_4;
      uVar4 = param_5;
      uVar3 = FUN_00906d71(0,&local_18,0xc);
      iVar1 = FUN_00906d71(uVar3,psVar6,uVar4);
      uVar4 = extraout_ECX_00;
      if (iVar1 != 0xffff) {
        return;
      }
    }
    if ((*(int *)(param_3 + 0xc) == 0) &&
       (iVar1 = (**(code **)(*local_8 + 0x50))(uVar4 & 0xffff0000), iVar1 == 0)) {
      return;
    }
    puVar5 = local_30;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    (**(code **)(*local_8 + 0x3c))
              (param_2,param_3,*param_4,param_4[1],param_4 + 2,uVar2 + (int)param_4,param_5 - uVar2,
               local_30);
  }
  return;
}


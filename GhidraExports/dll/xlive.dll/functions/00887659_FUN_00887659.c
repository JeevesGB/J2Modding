// FUN_00887659 at 00887659

int __thiscall FUN_00887659(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  if (param_2 == *(int *)(param_1 + 0x10)) {
    iVar1 = FUN_00886cdc();
    if ((-1 < iVar1) && (iVar1 = FUN_00886c33(), -1 < iVar1)) {
      local_c = (undefined4 *)(param_1 + 4);
      iVar1 = param_1 + 0x430;
      puVar6 = &local_8;
      uVar2 = (**(code **)(**(int **)(param_1 + 0x2240) + 0x18))(puVar6,iVar1);
      uVar2 = FUN_008851cc(uVar2);
      iVar1 = FUN_0087cf97(uVar2,puVar6,iVar1);
      if (-1 < iVar1) {
        param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(DAT_00a7900c + 0x6b8));
        iVar1 = FUN_0093c4c9(*local_c,0,local_8,param_2);
      }
    }
  }
  else if (param_2 == *(int *)(param_1 + 0x14)) {
    iVar1 = FUN_00885a20();
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x18)) {
      if ((*(int *)(param_1 + 0x100) == 0) && (*(int *)(param_1 + 0x2244) == 0)) {
        iVar1 = 0;
        if (*(int *)(param_1 + 0x104) == 0) {
LAB_00887890:
          *param_3 = 0;
          return 0;
        }
        FUN_0087987a(0);
        goto LAB_00887881;
      }
      local_10 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x1c);
      local_c = (undefined4 *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x1a);
      uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x19);
      uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x1b);
      uVar8 = 3;
      pcVar7 = FUN_00885e19;
      puVar6 = &local_10;
      uVar5 = 2;
    }
    else {
      if (param_2 == *(int *)(param_1 + 0x1c)) {
        FUN_005430c2(*(undefined4 *)(param_1 + 0x2244));
        *(undefined4 *)(param_1 + 0x2244) = 0;
        iVar1 = FUN_00885dd5();
        goto LAB_00887881;
      }
      if (param_2 != *(int *)(param_1 + 0x20)) goto LAB_00887890;
      psVar4 = (short *)FUN_0088f1f8(*(undefined4 *)(param_1 + 0x28));
      if ((psVar4 == (short *)0x0) || (*psVar4 == 0)) {
        *(undefined4 *)(param_1 + 0xf8) = 6;
        param_2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
        uVar2 = 0x92;
      }
      else {
        psVar4 = (short *)FUN_0088f1f8(*(undefined4 *)(param_1 + 0x24));
        if (((psVar4 != (short *)0x0) && (*psVar4 != 0)) || (*(int *)(param_1 + 0x2244) != 0)) {
          iVar1 = FUN_00886cdc();
          if (-1 < iVar1) {
            iVar1 = FUN_00886e42();
          }
          goto LAB_00887881;
        }
        *(undefined4 *)(param_1 + 0xf8) = 7;
        param_2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
        uVar2 = 0x8d;
      }
      uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar2);
      uVar3 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x2c));
      uVar8 = 1;
      pcVar7 = (code *)0x0;
      puVar6 = &param_2;
      uVar5 = 1;
    }
    iVar1 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar2,uVar5,puVar6,0,pcVar7,uVar8);
  }
LAB_00887881:
  *param_3 = 1;
  return iVar1;
}


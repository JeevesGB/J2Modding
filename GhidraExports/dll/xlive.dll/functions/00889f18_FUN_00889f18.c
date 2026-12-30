// FUN_00889f18 at 00889f18

undefined4 __thiscall FUN_00889f18(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == *(int *)(param_1 + 0x10b4)) {
    uVar2 = 0;
LAB_00889f52:
    uVar2 = FUN_00885cd1(*(undefined4 *)(param_1 + 4),uVar2,0,0,0);
    *param_3 = 1;
    return uVar2;
  }
  if (param_2 == *(int *)(param_1 + 0x10c0)) {
    uVar2 = 3;
    goto LAB_00889f52;
  }
  if (param_2 == *(int *)(param_1 + 0x10bc)) {
    uVar2 = 2;
    goto LAB_00889f52;
  }
  if (param_2 != *(int *)(param_1 + 0x10b8)) {
    *param_3 = 0;
    return 0;
  }
  iVar1 = FUN_005382d7(0xfd,0x100015,0,0);
  if (iVar1 == 0) {
    iVar1 = FUN_005382d7(0xfd,0x100014,0,0);
    if (iVar1 == 0) {
      uVar2 = FUN_00885cd1(*(undefined4 *)(param_1 + 4),1,0,0,0);
      goto LAB_0088a03c;
    }
    param_2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x93);
    uVar3 = 0x94;
  }
  else {
    param_2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x90);
    uVar3 = 0x91;
  }
  uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),uVar3);
  uVar2 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar2,1,&param_2,0,0,1);
LAB_0088a03c:
  *param_3 = 1;
  return uVar2;
}


// FUN_004f5da7 at 004f5da7

void FUN_004f5da7(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar3 = DAT_007a08e8;
  iVar4 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
  iVar5 = FUN_0040e148(iVar4);
  uVar1 = *(undefined4 *)(iVar5 + 8);
  iVar5 = FUN_0040e148(iVar4);
  uVar2 = *(undefined4 *)(iVar5 + 4);
  puVar6 = (undefined4 *)FUN_0040e148(iVar4);
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x3a4) + 0x66c) + 0x124) + 0x20) +
                  0x10);
  *(undefined4 *)(param_1 + 0x14) = *puVar6;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (iVar3 != 0) {
    FUN_00683040("flinch",100);
    FUN_00683040((char *)&PTR_DAT_00718aa0,0);
    FUN_00683040("extreme",0);
    FUN_00683040("cheer",0);
    FUN_00683040("shock",0);
    FUN_00683040("misc",0);
    FUN_00683040("idle",0);
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


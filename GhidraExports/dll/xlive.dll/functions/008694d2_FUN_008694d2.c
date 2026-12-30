// FUN_008694d2 at 008694d2

undefined4
FUN_008694d2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = 0x17;
  uVar2 = 0;
  iVar1 = FUN_00869056(*(undefined4 *)(param_6 + 8),*(undefined4 *)(param_6 + 4),param_5,param_3,
                       param_2,*(undefined4 *)(param_1 + 0x10),param_1 + 0xc);
  if (iVar1 < 0) {
    uVar2 = 0x3c;
  }
  return uVar2;
}


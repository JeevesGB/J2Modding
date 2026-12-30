// FUN_009afea6 at 009afea6

int __thiscall FUN_009afea6(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_2 + 8);
  if (*(int *)(param_2 + 0xc) == *(int *)(iVar2 + 0x44)) {
    if ((*(int *)(param_2 + 0x14) == 2) &&
       (iVar2 = FUN_009b6cd5(*(undefined4 *)(param_2 + 0x1c),iVar2,param_4), iVar2 != 0))
    goto LAB_009aff87;
  }
  else {
    uVar3 = FUN_009af213(*(int *)(param_2 + 0xc),*(undefined4 *)(param_1 + 0x58),
                         *(undefined1 *)(iVar2 + 0x28));
    *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x274) = 0x202;
    *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(iVar2 + 0x28);
    uVar1 = *(undefined4 *)(iVar2 + 0x3c);
    *(undefined4 *)(param_1 + 0x288) = uVar3;
    *(undefined4 *)(param_1 + 0x284) = uVar1;
    *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(param_1 + 0x2a4) = *(undefined4 *)(param_2 + 0x28);
    *param_3 = (undefined4 *)(param_1 + 0x274);
    *(int *)(param_1 + 0x2a8) = param_2;
    param_2 = 0;
    *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) | 1;
    *param_4 = 1;
  }
  iVar2 = 0;
LAB_009aff87:
  if (param_2 != 0) {
    FUN_009aeea3(param_2);
  }
  return iVar2;
}


// FUN_009afdf5 at 009afdf5

undefined4 __thiscall FUN_009afdf5(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 8);
  if (*(int *)(param_2 + 0xc) == *(int *)(iVar1 + 0x44)) {
    *(undefined4 *)(iVar1 + 0x44) = 0;
  }
  else {
    uVar3 = FUN_009af213(*(int *)(param_2 + 0xc),*(undefined4 *)(param_1 + 0x58),
                         *(undefined1 *)(iVar1 + 0x28));
    *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x274) = 0x200;
    *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(iVar1 + 0x28);
    uVar2 = *(undefined4 *)(iVar1 + 0x3c);
    *(undefined4 *)(param_1 + 0x288) = uVar3;
    *(undefined4 *)(param_1 + 0x284) = uVar2;
    *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_2 + 0x18);
    *param_3 = (undefined4 *)(param_1 + 0x274);
    *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) | 1;
    *(int *)(param_1 + 0x2a8) = param_2;
    param_2 = 0;
    *param_4 = 1;
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + -1;
  }
  if (param_2 != 0) {
    FUN_009aeea3(param_2);
  }
  return 0;
}


// FUN_009afbad at 009afbad

int __thiscall FUN_009afbad(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = param_2;
  iVar4 = *(int *)(param_2 + 8);
  if (*(int *)(iVar4 + 0x48) == 0) {
    *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(param_2 + 0xc);
    iVar3 = FUN_009b70c4(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
    if (iVar3 != 0) goto LAB_009afd1e;
    if ((*(byte *)(param_1 + 0x2b0) & 4) == 0) {
      if (*(int *)(iVar4 + 0x2c) != 0) {
        iVar4 = FUN_009b6813(*(int *)(iVar4 + 0x2c));
        if (iVar4 == 0) {
          param_2 = -0x7f85eff6;
          iVar3 = param_2;
          goto LAB_009afd1e;
        }
        iVar3 = FUN_009b6a84(iVar4,0,param_4);
        if (iVar3 != 0) goto LAB_009afd1e;
      }
    }
    else {
      FUN_009ad434(iVar4 + 0x30);
      piVar1 = (int *)(iVar4 + 0x30);
      *piVar1 = param_1 + 0x264;
      *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(param_1 + 0x268);
      **(int **)(param_1 + 0x268) = (int)piVar1;
      *(int **)(param_1 + 0x268) = piVar1;
      if (*(int *)(param_1 + 0x48) == 0) {
        *(undefined4 *)(param_1 + 0x48) = 2;
      }
      else {
        if (*(int *)(iVar4 + 0x28) == *(int *)(param_1 + 0xc)) {
          *(int *)(param_1 + 0x10) = iVar4;
        }
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
        if (*(int **)(param_1 + 0x26c) == (int *)(param_1 + 0x26c)) {
          *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) & 0xfffffffb;
          *(undefined4 *)(param_1 + 0x44) = 0;
          *(undefined4 *)(param_1 + 0x40) = 1;
          goto LAB_009afd15;
        }
      }
    }
  }
  else {
    uVar5 = FUN_009af213(*(undefined4 *)(param_2 + 0xc),*(undefined1 *)(iVar4 + 0x28),
                         *(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x274) = 0x101;
    *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(iVar4 + 0x28);
    uVar2 = *(undefined4 *)(iVar4 + 0x3c);
    *(undefined4 *)(param_1 + 0x288) = uVar5;
    *(undefined4 *)(param_1 + 0x284) = uVar2;
    *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_2 + 0x18);
    *param_3 = (undefined4 *)(param_1 + 0x274);
    *(int *)(param_1 + 0x2a8) = param_2;
    param_2 = 0;
    *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) | 1;
LAB_009afd15:
    *param_4 = 1;
    iVar6 = param_2;
  }
  param_2 = 0;
  iVar3 = param_2;
LAB_009afd1e:
  param_2 = iVar3;
  if (iVar6 != 0) {
    FUN_009aeea3(iVar6);
  }
  return param_2;
}


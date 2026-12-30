// FUN_009b0baf at 009b0baf

int __thiscall FUN_009b0baf(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *(int *)(param_2 + 8);
  if (*(int *)(param_2 + 0xc) != *(int *)(iVar6 + 0x48)) {
    uVar5 = FUN_009af213(*(int *)(param_2 + 0xc),*(undefined1 *)(iVar6 + 0x28),
                         *(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x274) = 0x100;
    *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(iVar6 + 0x28);
    uVar4 = *(undefined4 *)(iVar6 + 0x3c);
    *(undefined4 *)(param_1 + 0x288) = uVar5;
    *(undefined4 *)(param_1 + 0x284) = uVar4;
    *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(param_2 + 0x1c);
    *param_3 = (undefined4 *)(param_1 + 0x274);
    *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) | 1;
    *(int *)(param_1 + 0x2a8) = param_2;
    param_2 = 0;
    *param_4 = 1;
    iVar6 = 0;
    goto LAB_009b0cdb;
  }
  uVar2 = *(uint *)(param_2 + 0x1c);
  if (uVar2 == 0) {
LAB_009b0bef:
    iVar6 = -0x7f85eff6;
  }
  else {
    pcVar3 = *(char **)(param_2 + 0x18);
    cVar1 = *pcVar3;
    if (cVar1 == '\x05') {
      iVar6 = FUN_009b062d(iVar6,pcVar3,uVar2,param_4);
      goto LAB_009b0cdb;
    }
    if (cVar1 == '\x06') {
      bVar7 = uVar2 < 2;
    }
    else {
      if (cVar1 == '\a') {
        iVar6 = FUN_009afab1(iVar6,pcVar3,uVar2,param_4);
        goto LAB_009b0cdb;
      }
      if (cVar1 != '\b') {
        if (cVar1 == '\t') {
          iVar6 = FUN_009af271(iVar6,pcVar3,uVar2,param_4);
          goto LAB_009b0cdb;
        }
        if (cVar1 == '\n') {
          iVar6 = FUN_009af2e7(iVar6,pcVar3,uVar2,param_4);
          goto LAB_009b0cdb;
        }
        goto LAB_009b0bef;
      }
      bVar7 = uVar2 < 5;
    }
    iVar6 = (-(uint)bVar7 & 0x79d009) + 0x80004001;
  }
LAB_009b0cdb:
  if (param_2 != 0) {
    FUN_009aeea3(param_2);
  }
  return iVar6;
}


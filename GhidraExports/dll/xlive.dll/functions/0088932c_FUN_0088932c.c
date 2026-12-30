// FUN_0088932c at 0088932c

void __thiscall FUN_0088932c(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  bool bVar5;
  undefined1 local_21c [4];
  int local_218;
  int local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == param_1 + 0xb38) {
    FUN_0087d02c(1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),0);
    iVar2 = *(int *)(param_1 + 0x2ccc);
    if (iVar2 == 0xc) {
      FUN_0088865f();
    }
    else if (iVar2 == 0) {
      if (((*(uint *)(param_1 + 0x70) & 0x800) != 0) && (*(int *)(param_1 + 0x2cc8) == 0)) {
        if (((*(int *)(param_1 + 0x54) == *(int *)(DAT_00a7900c + 0x6b0)) &&
            (*(int *)(param_1 + 0x58) == *(int *)(DAT_00a7900c + 0x6b4))) ||
           (iVar2 = FUN_00879893(*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x58)), iVar2 != 0)) {
          iVar2 = FUN_00887b48();
          if ((iVar2 == 0) || (iVar2 == 0x3e5)) {
            FUN_0087d02c(0);
            FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),1);
          }
          goto LAB_00889831;
        }
      }
      if (*(short *)(*(int *)(param_1 + 0x2cc4) + 0x753c) == 3) {
        FUN_008887a7();
      }
      else {
        FUN_00888d54();
      }
    }
    else if (iVar2 == 1) {
      FUN_00888875();
    }
    else if ((iVar2 == 6) || (iVar2 == 0x14)) {
      FUN_004fed25(0);
    }
    else {
      if (iVar2 == 0x15) {
        uVar1 = *(undefined1 *)(DAT_00a7900c + 0x6b8);
      }
      else {
        if ((*(uint *)(DAT_00a7900c + 0x5c) & 0x400) != 0) {
          FUN_0087987a(0);
          goto LAB_00889831;
        }
        uVar1 = *(undefined1 *)(DAT_00a7900c + 0x6b8);
      }
      FUN_0087e109(uVar1);
    }
    goto LAB_00889831;
  }
  if (param_2 == param_1 + 0x2c38) {
    psVar3 = (short *)FUN_00880314(0);
    if ((psVar3 == (short *)0x0) || (*psVar3 == 0)) goto LAB_00889831;
    FID_conflict__StringCchCopyW_12(param_1 + 0xbc,0x100,psVar3);
LAB_00889825:
    FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0x34) + 4),psVar3);
    goto LAB_00889831;
  }
  if (*(int *)(param_1 + 0xb20) != 0) {
    if (*(int *)(param_1 + 0xb24) != 0) {
      FUN_00547c82(local_210,0x104,L"memory://%X,%X",*(int *)(param_1 + 0xb20),
                   *(int *)(param_1 + 0xb24));
      FUN_00939cff(*(undefined4 *)(param_1 + 0x38),local_210);
    }
    goto LAB_00889831;
  }
  iVar2 = *(int *)(param_1 + 0xb4);
  if (iVar2 == 5) {
    local_218 = 0;
    iVar2 = FUN_00977514(param_1 + 0x1c0c,0xb81,4,&local_218,&local_214,local_21c);
    if (iVar2 == 0) {
      FUN_008802a8(*(undefined4 *)(param_1 + 0x74),&local_218,1);
    }
    goto LAB_00889831;
  }
  if (iVar2 != 10) {
    if ((((*(byte *)(param_1 + 0x70) & 8) == 0) || (iVar2 == 4)) || (iVar2 == 6)) goto LAB_00889831;
    psVar3 = (short *)(param_1 + 0xbc);
    iVar2 = FUN_00977514(param_1 + 0x1c0c,0x6c4,0x200,psVar3,local_21c,&local_218);
    if (iVar2 != 0) {
      if (*(short *)(param_1 + 0x8c) != 0) goto LAB_00889831;
      psVar3 = (short *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x23);
    }
    goto LAB_00889825;
  }
  iVar2 = FUN_00977514(param_1 + 0x1c0c,0x6c4,0x3e,param_1 + 700,&local_214,local_21c);
  if (iVar2 == 0) {
    FUN_00887f9c();
  }
  iVar2 = param_1 + 0x2fa;
  iVar4 = FUN_00977514(param_1 + 0x1c0c,0x681,0xc2,iVar2,&local_214,local_21c);
  if (iVar4 == 0) {
    bVar5 = (*(uint *)(param_1 + 0x70) & 0x800) == 0;
    if (bVar5) {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x40),0);
      FUN_00883e75(*(undefined4 *)(param_1 + 0x44),iVar2);
    }
    else {
      FUN_00883e75(*(undefined4 *)(param_1 + 0x40),iVar2);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x44),0);
    }
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x3c),!bVar5);
  }
  iVar2 = FUN_00977514(param_1 + 0x1c0c,0x682,0x200,param_1 + 0xbc,&local_214,local_21c);
  if (iVar2 == 0) {
    FUN_00942c3e(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 4),1);
    FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0x4c) + 4),param_1 + 0xbc);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x48),1);
  }
  local_214 = 0;
  iVar2 = FUN_00977514(param_1 + 0x1c0c,0x884,0,0,&local_214,local_21c);
  if ((iVar2 != 0) && (local_214 != 0)) {
    if (*(int *)(param_1 + 0xb2c) != 0) {
      FUN_005431b5(*(int *)(param_1 + 0xb2c));
    }
    iVar2 = FUN_00543191(local_214);
    *(int *)(param_1 + 0xb2c) = iVar2;
    if (iVar2 == 0) goto LAB_00889831;
    *(int *)(param_1 + 0xb30) = local_214;
    iVar2 = FUN_00977514(param_1 + 0x1c0c,0x884,local_214,iVar2,&local_214,local_21c);
    if (iVar2 != 0) {
      FUN_005431b5(*(undefined4 *)(param_1 + 0xb2c));
      *(undefined4 *)(param_1 + 0xb2c) = 0;
      *(undefined4 *)(param_1 + 0xb30) = 0;
    }
  }
  iVar2 = DAT_00a7900c;
  if ((*(uint *)(param_1 + 0x70) & 0x800) != 0) {
    local_218 = 0;
    FUN_0053d016(*(undefined1 *)(DAT_00a7900c + 0x6b8),0xf7,&local_218);
    if (local_218 == 0) {
      iVar4 = FUN_00879893(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
      if (iVar4 != 0) {
        FUN_0053d016(*(undefined1 *)(iVar2 + 0x6b8),0xf6,&local_218);
      }
      if (local_218 == 0) {
        FUN_00883e75(*(undefined4 *)(param_1 + 0x44),param_1 + 0x2fa);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x40),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x44),1);
        goto LAB_008897bd;
      }
    }
    iVar2 = FUN_00543191(0x9000);
    *(int *)(param_1 + 0xb20) = iVar2;
    if (iVar2 == 0) goto LAB_00889831;
    FUN_00881683(param_1 + 0x54,iVar2,0x9000,param_1 + 0xb24,param_1 + 0xb28);
  }
LAB_008897bd:
  FUN_008888bc();
LAB_00889831:
  FUN_0045228a();
  return;
}


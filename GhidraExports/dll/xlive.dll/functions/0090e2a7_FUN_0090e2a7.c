// FUN_0090e2a7 at 0090e2a7

void __thiscall FUN_0090e2a7(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_3;
  if (param_3 != 0) {
    if (param_2 < 10) {
      if (param_2 == 9) {
        if (*(char *)(param_1 + 0x39) == '\0') {
          FUN_0090e195(*(undefined4 *)(param_3 + 8));
        }
      }
      else if (param_2 == 0) {
        uVar2 = FUN_0090f32b(*(undefined4 *)(param_3 + 8),0);
        FUN_0090dfab(uVar2);
      }
      else if (param_2 == 2) {
        FUN_0090de8d(*(undefined4 *)(param_3 + 0xc));
      }
      else if (param_2 == 4) {
        param_2 = *(int *)(param_3 + 0xc);
        param_3 = *(undefined4 *)(param_3 + 8);
        if (param_2 == 0) {
          FUN_0050136d(&param_2,&param_3);
        }
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        FUN_0087dcf1(&local_10,L"memory://%X,%X",param_2,param_3);
        FUN_0090deb1(local_10);
        FUN_0087cfb6();
      }
      else if (param_2 == 5) {
        if (((*(byte *)(param_3 + 8) & 1) == 0) || (*(int *)(param_1 + 8) == 2)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),uVar2);
        if ((*(byte *)(iVar1 + 8) & 2) == 0) {
          *(undefined1 *)(param_1 + 0x39) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x39) = 1;
          uVar2 = FUN_0086b92a(2,0xf);
          FUN_0090dfcf(uVar2);
        }
      }
      else if (param_2 == 8) {
        FUN_0090e20b(*(undefined4 *)(param_3 + 8));
      }
    }
    else if (param_2 == 10) {
      FUN_0090df75(*(undefined4 *)(param_3 + 8));
    }
    else if (param_2 == 0xd) {
      FUN_0090ded5(*(undefined1 *)(param_3 + 8));
    }
    else if (param_2 == 0x13) {
      FUN_0090e1bd(*(undefined4 *)(param_3 + 8));
    }
    else if (param_2 == 0x14) {
      FUN_0090e259(*(undefined4 *)(param_3 + 8));
    }
    else if (param_2 == 0x15) {
      FUN_0090df3d(*(undefined4 *)(&DAT_00a69d74 + *(int *)(param_3 + 8) * 4));
    }
  }
  return;
}


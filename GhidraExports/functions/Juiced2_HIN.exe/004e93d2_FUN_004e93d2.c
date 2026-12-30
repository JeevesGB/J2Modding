// FUN_004e93d2 at 004e93d2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e93d2(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  void *this;
  int local_8;
  
  iVar2 = param_1;
  iVar3 = DAT_007a08e8;
  (&DAT_007aa08c)[param_1 * 4] = 0xffffffff;
  (&DAT_007aa090)[param_1 * 4] = 0xffffffff;
  (&DAT_007aa094)[param_1 * 4] = 0;
  iVar3 = FUN_00466e62(*(int *)(*(int *)(iVar3 + 0x4c) + 0x40));
  if (iVar2 < 0x1d) {
    if (iVar2 == 0x1c) {
      local_8 = *(int *)(*(int *)(*(int *)(iVar3 + 0x214) + 0x910) + 0x25c0);
      FUN_004e13b6();
      FUN_0042b359();
      FUN_0040896a(DAT_007a08e8,&param_1);
      FUN_0040c332(&param_1);
      FUN_00499328();
      FUN_00479a86();
      FUN_00470ec0(0.0);
      FUN_00470ec0(0.0);
      FUN_00470ec0(0.0);
      FUN_00470ec0(0.0);
      if ((-1.0 < DAT_007aa304) && (DAT_007aa304 != (float)local_8)) {
        FUN_00479b19((int)DAT_007aa304);
      }
      goto LAB_004e962b;
    }
    if (iVar2 == 0x10) {
      FUN_004e13b6();
      FUN_0042b359();
      FUN_0040896a(DAT_007a08e8,&param_1);
      FUN_0040c332(&param_1);
      FUN_00499328();
      iVar3 = 1;
    }
    else {
      if (iVar2 != 0x11) {
        if (iVar2 == 0x12) {
          *(undefined2 *)(*(int *)(iVar3 + 0x2a8) + 0x256c) = DAT_007aa2e4;
          *(undefined4 *)(*(int *)(iVar3 + 0x2a8) + 0x25b0) = DAT_007aa308;
          FUN_004cedfb();
        }
        else if (iVar2 == 0x14) {
          *(undefined2 *)(*(int *)(iVar3 + 0x2a8) + 0x2570) = DAT_007aa2e8;
          FUN_004e13b6();
          FUN_0042b359();
          FUN_00479150(this,*(int *)(iVar3 + 0x214),&param_1);
          FUN_0040c332(&param_1);
          FUN_00499328();
          FUN_0045c249();
          FUN_00459806();
          FUN_004cedfb();
          return;
        }
        goto LAB_004e964a;
      }
      FUN_004e13b6();
      FUN_0042b359();
      FUN_0040896a(DAT_007a08e8,&param_1);
      FUN_0040c332(&param_1);
      FUN_00499328();
      iVar3 = 2;
    }
    FUN_00479389(iVar3);
  }
  else {
    if (iVar2 == 0x1d) {
      iVar3 = *(int *)(iVar3 + 0x214);
      iVar2 = *(int *)(iVar3 + 0x910);
      *(undefined4 *)(iVar2 + 0x258c) = DAT_007aa310;
      *(undefined4 *)(iVar2 + 0x2590) = DAT_007aa314;
      *(undefined4 *)(iVar2 + 0x2594) = DAT_007aa318;
      *(undefined4 *)(iVar2 + 0x2598) = DAT_007aa31c;
      FUN_00479d5b(iVar3);
      return;
    }
    if (iVar2 == 0x1e) {
      puVar1 = (uint *)(*(int *)(iVar3 + 0x2a8) + 0x25c4);
      *puVar1 = *puVar1 ^ (*puVar1 ^ DAT_007aa30c) & 1;
      return;
    }
    if (iVar2 == 0x1f) {
      FUN_00458157(extraout_ECX,&DAT_007aa320);
      *(undefined4 *)(*(int *)(iVar3 + 0x2a8) + 0xd0) = DAT_007aa32c;
      FUN_00476569(*(int *)(iVar3 + 0x214),-1,0);
      return;
    }
LAB_004e964a:
    FUN_004e13b6();
    FUN_0042b359();
    FUN_0040896a(DAT_007a08e8,&local_8);
    FUN_0040c332(&local_8);
    FUN_00499328();
    FUN_004796ca(*(void **)(iVar3 + 0x214),param_1,(int)(short)(&DAT_007aa2c0)[param_1],(char *)0x0)
    ;
  }
LAB_004e962b:
  FUN_00408bbb(DAT_007a08e8);
  return;
}


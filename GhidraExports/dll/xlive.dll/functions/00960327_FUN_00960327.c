// FUN_00960327 at 00960327

undefined4 __thiscall FUN_00960327(int param_1,uint param_2,int param_3)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  
  if (((*(int *)(param_1 + 0x5c) != 0) && ((*(uint *)(param_1 + 0x94) & 1) != 0)) &&
     ((*(uint *)(param_1 + 0x94) & 2) != 0)) {
    if (*(uint *)(param_1 + 0x7c) <= param_2) {
      return 0x80070057;
    }
    iVar1 = *(int *)(param_1 + 0x88);
    fVar2 = (float)(int)(iVar1 * param_2);
    if ((int)(iVar1 * param_2) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0xa0) = fVar2;
    if (param_3 == 0) {
      *(float *)(param_1 + 0x9c) = fVar2;
      cVar3 = FUN_00957a16();
      *(uint *)(param_1 + 0x2c) = (uint)(cVar3 == '\0');
      FUN_00957952(param_1 + 0x24);
      cVar3 = FUN_00957a41();
      *(uint *)(param_1 + 0x3c) = (uint)(cVar3 == '\0');
      FUN_00957952(param_1 + 0x34);
    }
    else {
      if (*(float *)(param_1 + 0x9c) <= fVar2) {
        fVar2 = (float)iVar1;
        if (iVar1 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0xa8) = fVar2 * *(float *)(param_1 + 0xac);
        *(undefined4 *)(param_1 + 0x3c) = 2;
        FUN_00957952(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x2c) = 1;
        param_1 = param_1 + 0x24;
      }
      else {
        fVar2 = (float)iVar1;
        if (iVar1 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        *(float *)(param_1 + 0xa8) = fVar2 * -*(float *)(param_1 + 0xac);
        *(undefined4 *)(param_1 + 0x2c) = 2;
        FUN_00957952(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x3c) = 1;
        param_1 = param_1 + 0x34;
      }
      FUN_00957952(param_1);
      FUN_00957aaa();
    }
    uVar4 = FUN_0095dbe7();
    return uVar4;
  }
  return 0x8000ffff;
}


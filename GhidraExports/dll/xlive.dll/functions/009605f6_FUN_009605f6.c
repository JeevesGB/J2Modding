// FUN_009605f6 at 009605f6

undefined4 __thiscall FUN_009605f6(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((((param_1[0x17] != 0) && ((param_1[0x25] & 1) != 0)) && ((param_1[0x25] & 2) != 0)) &&
     (iVar4 = FUN_0095324e(*param_1), iVar4 != 0)) {
    cVar3 = FUN_00957a41();
    if (cVar3 == '\0') {
      if (param_2 == 0) {
        fVar1 = (float)(int)param_1[0x22];
        if ((int)param_1[0x22] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar1 = fVar1 + (float)param_1[0x27];
        if ((float)param_1[0x29] < fVar1) {
          fVar1 = (float)param_1[0x29];
        }
        param_1[0x28] = fVar1;
        param_1[0x27] = fVar1;
        param_1[0x2a] = 0x3f800000;
        cVar3 = FUN_00957a41();
        param_1[0xf] = (uint)(cVar3 == '\0');
      }
      else {
        if ((*(byte *)(param_1 + 0x25) & 4) == 0) {
          fVar1 = (float)(int)param_1[0x22];
          if ((int)param_1[0x22] < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar2 = fVar1 + (float)param_1[0x28];
          if ((float)param_1[0x29] < fVar2) {
            fVar2 = (float)param_1[0x29];
          }
          param_1[0x28] = fVar2;
          param_1[0x2a] = fVar1;
        }
        else {
          param_1[0x28] = param_1[0x29];
          if ((float)param_1[0x2a] <= 0.0) {
            fVar1 = (float)(int)param_1[0x22];
            if ((int)param_1[0x22] < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            param_1[0x2a] = fVar1 * (float)param_1[0x2b];
          }
        }
        FUN_00957aaa();
        param_1[0xf] = 2;
      }
      FUN_00957952(param_1 + 0xd);
      param_1[0xb] = 1;
      FUN_00957952(param_1 + 9);
      uVar5 = FUN_0095dbe7();
      return uVar5;
    }
    return 0x80070019;
  }
  return 0x8000ffff;
}


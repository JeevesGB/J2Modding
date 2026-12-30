// FUN_004c1447 at 004c1447

void FUN_004c1447(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    FUN_004c158b();
  }
  else if ((uint)in_EAX[2] < param_1) {
    iVar3 = FUN_00401086(param_1 * 0x410);
    uVar4 = (in_EAX[1] - *in_EAX) / 0x410;
    if (*in_EAX != 0) {
      iVar1 = iVar3;
      uVar2 = uVar4;
      if (param_1 <= uVar4) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (iVar1 != 0) {
          FUN_004c0ec9();
        }
        iVar1 = iVar1 + 0x410;
      }
      local_c = 0;
      if ((in_EAX[1] - *in_EAX) / 0x410 != 0) {
        do {
          FUN_004bd704();
          local_c = local_c + 1;
        } while (local_c < (uint)((in_EAX[1] - *in_EAX) / 0x410));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = iVar3;
    in_EAX[1] = uVar4 * 0x410 + iVar3;
    in_EAX[2] = param_1;
  }
  else {
    local_8 = param_1;
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x410)) {
      do {
        FUN_004bd704();
        local_8 = local_8 + 1;
      } while (local_8 < (uint)((in_EAX[1] - *in_EAX) / 0x410));
    }
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x410)) {
      in_EAX[1] = param_1 * 0x410 + *in_EAX;
    }
  }
  return;
}


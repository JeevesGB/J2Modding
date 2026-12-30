// FUN_00999165 at 00999165

uint FUN_00999165(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 uint param_6,uint *param_7,int param_8)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  ushort *local_8;
  
  local_8 = (ushort *)0x0;
  *param_7 = 0;
  if ((param_3 == 0) && (param_4 == 0)) {
    uVar3 = 0x80070057;
  }
  else if (param_6 < 0x30c30c2) {
    iVar5 = param_6 * 0x54 + 6;
    uVar3 = FUN_00543057(0,iVar5,&local_8);
    if (-1 < (int)uVar3) {
      uVar1 = FUN_005453ee(1);
      uVar3 = FUN_0097ebdf(param_3,param_4,param_1,param_2,0,param_5,param_6,iVar5,local_8,0);
      uVar2 = FUN_00992ab2(0,uVar3);
      FUN_005453ee(uVar1);
      if ((int)uVar2 < 0) {
        if (0 < (int)uVar3) {
          uVar3 = uVar3 & 0xffff | 0x80070000;
        }
      }
      else {
        uVar4 = 0;
        if (*local_8 != 0) {
          do {
            FUN_009990fb((uint)uVar4 * 0x26 + *(int *)(local_8 + 1),(uint)uVar4 * 0xa8 + param_8);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *local_8);
        }
        *param_7 = (uint)*local_8;
        uVar3 = uVar2;
      }
    }
    if (local_8 != (ushort *)0x0) {
      FUN_005430c2(local_8);
    }
  }
  else {
    uVar3 = 0x8000ffff;
  }
  return uVar3;
}


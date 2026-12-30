// FUN_0095c12a at 0095c12a

undefined4 __thiscall FUN_0095c12a(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  
  iVar3 = param_2;
  uVar1 = *(uint *)(param_2 + 4);
  local_8 = param_1;
  if (uVar1 < 0x34) {
    if (uVar1 == 0x33) {
      uVar4 = FUN_0096c6cd(param_2);
      return uVar4;
    }
    if (uVar1 != 9) {
      if (uVar1 == 0x27) {
        uVar4 = FUN_0096c789(param_2);
        return uVar4;
      }
      if (uVar1 == 0x28) {
        if ((**(byte **)(param_2 + 0x10) & 0x10) == 0) {
          return 0;
        }
        param_1[10] = 0;
        param_1[0xb] = 0;
        return 0;
      }
      if (uVar1 != 0x30) {
        if (uVar1 == 0x31) {
          uVar4 = FUN_0096c692(param_2);
          return uVar4;
        }
        if (uVar1 != 0x32) {
          return 0;
        }
      }
      uVar4 = FUN_0096c4ff(param_2);
      return uVar4;
    }
    param_1[0xb] = 0;
    param_1[10] = 0;
    FUN_0093e61e(*param_1,&local_8);
    if (local_8 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_009424db(local_8,iVar3);
    param_2 = 0;
    *(undefined4 *)(iVar3 + 8) = 1;
    FUN_0093aea2(*param_1,&param_2);
    if (param_2 == 0) {
      return 0;
    }
    FUN_00939082(param_2,L"ScrollBarBody",param_1 + 10);
    FUN_00939082(param_2,L"ScrollBarThumb",param_1 + 0xb);
  }
  else {
    if (uVar1 == 0x35) {
      uVar4 = FUN_0096c875(param_2);
      return uVar4;
    }
    if (uVar1 == 0x7d6) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_00956645(*(undefined4 *)(param_2 + 0x10));
      return 0;
    }
    if (uVar1 == 0x802) {
      uVar4 = FUN_0096c4b8(param_2);
      return uVar4;
    }
    if (uVar1 == 0x808) {
      *(undefined4 *)(param_2 + 8) = 1;
      puVar2 = *(undefined4 **)(param_2 + 0x10);
      param_1[6] = *puVar2;
      param_1[7] = puVar2[1];
      param_1[8] = puVar2[2];
    }
    else {
      if (uVar1 != 0x80d) {
        return 0;
      }
      *(undefined4 *)(param_2 + 8) = 1;
    }
  }
  FUN_00956918();
  return 0;
}


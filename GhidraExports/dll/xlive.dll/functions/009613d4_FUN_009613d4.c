// FUN_009613d4 at 009613d4

undefined4 __thiscall FUN_009613d4(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined1 *puVar7;
  undefined1 local_28 [8];
  int local_20;
  undefined4 local_c;
  int local_8;
  
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 0x13) {
    if (uVar1 == 0x12) {
      *(undefined4 *)(param_2 + 8) = 1;
      if (**(int **)(param_2 + 0x10) != 0) {
        param_1[0x3c] = param_1[0x3c] | 1;
        return 0;
      }
      param_1[0x3c] = param_1[0x3c] & 0xfffffffe;
      return 0;
    }
    if (uVar1 == 0) {
      FUN_0095369c();
      *(undefined4 *)(param_2 + 8) = 1;
      if ((*(byte *)(param_1 + 0x3c) & 1) == 0) {
        return 0;
      }
      uVar5 = FUN_0095efdc(param_2);
      return uVar5;
    }
    if (uVar1 == 1) {
      FUN_0095369c();
      *(undefined4 *)(param_2 + 8) = 1;
      if ((*(byte *)(param_1 + 0x3c) & 1) == 0) {
        return 0;
      }
      uVar5 = FUN_0095ef93(param_2);
      return uVar5;
    }
    if (uVar1 == 3) {
      uVar5 = FUN_00953a40(param_2);
      return uVar5;
    }
    if (uVar1 == 6) {
      uVar5 = FUN_00953679(param_2);
      return uVar5;
    }
    if (uVar1 == 10) {
      iVar4 = FUN_009386a6(*param_1);
      if (iVar4 != 0) {
        uVar3 = FUN_009386f7(*param_1);
        FUN_0093accb(0,uVar3);
      }
      FUN_009384c0(*param_1);
      if (param_1[0x39] != 0) {
        FUN_009498a9(param_1[0x39]);
      }
      if (param_1[0x39] != 0) {
        FUN_00938288(1);
      }
      param_1[0x39] = 0;
      FUN_0095f04d(1);
      while (param_1[6] != 0) {
        FUN_00945542(*(undefined4 *)param_1[6]);
      }
      while (param_1[0xb] != 0) {
        FUN_00945542(*(undefined4 *)param_1[0xb]);
      }
      return 0;
    }
    if (uVar1 != 0x11) {
      return 0;
    }
    *(undefined4 *)(param_2 + 8) = 1;
    bVar6 = ((byte)param_1[0x3c] & 1) == 1;
  }
  else {
    if (uVar1 == 0x13) {
      if (param_1[0xb] == 0) {
        return 0;
      }
      param_1[0x3c] = param_1[0x3c] | 0x8000;
      return 0;
    }
    if (uVar1 == 0x28) {
      if ((**(byte **)(param_2 + 0x10) & 1) == 0) {
        return 0;
      }
      FUN_0095edd2();
      return 0;
    }
    if (uVar1 == 0x800) {
      puVar2 = *(undefined4 **)(param_2 + 0x10);
      iVar4 = FUN_0093b113(*param_1,*puVar2,0,1);
      puVar2[2] = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      iVar4 = FUN_0093eb98(puVar2[1]);
      if (puVar2[2] != iVar4) {
        return 0;
      }
      puVar2[3] = 1;
      return 0;
    }
    if (uVar1 != 0x806) {
      if (uVar1 != 0x807) {
        return 0;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      if (**(int **)(param_2 + 0x10) == 0) {
        param_1[0x3c] = param_1[0x3c] & 0xfffeffff;
      }
      else {
        param_1[0x3c] = param_1[0x3c] | 0x10000;
      }
      if ((param_1[0x3c] & 0x10000) == 0) {
        return 0;
      }
      while (iVar4 = FUN_0093ad3d(*param_1), iVar4 != 0) {
        uVar3 = FUN_009386f7(iVar4);
        uVar5 = FUN_0093eb98(*param_1);
        FUN_00937b0e(0,uVar5);
        puVar7 = local_28;
        uVar5 = FUN_0093eb98(*param_1);
        FUN_009424db(uVar5,puVar7);
        if ((local_20 == 0) || (uVar5 = local_c, local_8 != 0)) {
          uVar5 = 0;
        }
        FUN_0093accb(uVar5,uVar3);
      }
      return 0;
    }
    *(undefined4 *)(param_2 + 8) = 1;
    bVar6 = (param_1[0x3c] & 0x10000) == 0x10000;
  }
  **(uint **)(param_2 + 0x10) = (uint)bVar6;
  return 0;
}


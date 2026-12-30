// FUN_00887f9c at 00887f9c

void __fastcall FUN_00887f9c(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_6a4 [20];
  int local_690;
  uint local_688;
  int local_684;
  undefined4 local_680;
  uint local_67c;
  uint local_678;
  uint local_674;
  int local_670;
  undefined4 local_66c;
  undefined1 *local_668;
  undefined1 local_664 [512];
  undefined1 local_464 [512];
  undefined1 local_264 [256];
  undefined1 local_164 [200];
  undefined1 local_9c [100];
  undefined1 local_38 [44];
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(param_1 + 0xb4);
  local_670 = 0;
  local_668 = (undefined1 *)0x0;
  local_66c = 0;
  puVar1 = (undefined2 *)PTR_u_gameinvite_png_00a693b4;
  if (iVar2 == 0) {
    local_668 = (undefined1 *)0xcc;
    local_66c = 0xcb;
  }
  else if (iVar2 == 1) {
    local_668 = (undefined1 *)0xca;
    local_66c = 0xc9;
    puVar1 = (undefined2 *)PTR_u_friendinvite_png_00a693b8;
  }
  else {
    if (iVar2 == 3) {
      local_668 = (undefined1 *)0xd2;
      local_66c = 0xd1;
    }
    else {
      if ((iVar2 == 2) || (iVar2 == 7)) {
        local_668 = (undefined1 *)0xc6;
        local_66c = 0xc5;
        puVar1 = (undefined2 *)PTR_u_chat_png_00a693c0;
        goto LAB_00888119;
      }
      if (iVar2 == 4) {
        local_668 = (undefined1 *)0xd4;
        local_66c = 0xd3;
      }
      else if (iVar2 == 5) {
        local_668 = (undefined1 *)0xd6;
        local_66c = 0xd5;
      }
      else if (iVar2 == 6) {
        local_668 = (undefined1 *)0xce;
        local_66c = 0xcd;
      }
      else {
        if (iVar2 == 8) {
          local_668 = (undefined1 *)0xd8;
          local_66c = 0xd7;
          puVar1 = (undefined2 *)PTR_u_ico_32x_videochat_png_00a693c4;
          goto LAB_00888119;
        }
        if (iVar2 == 9) {
          local_668 = (undefined1 *)0xd0;
          local_66c = 0xcf;
          goto LAB_00888119;
        }
        if (iVar2 != 10) {
          local_668 = (undefined1 *)0xd2;
          local_66c = 0xd1;
          puVar1 = &DAT_00402c3c;
          goto LAB_00888119;
        }
      }
    }
    local_670 = 1;
    puVar1 = (undefined2 *)PTR_u_ico_32x_Mail_png_00a693bc;
  }
LAB_00888119:
  FUN_0087610f(L"friends",puVar1,local_264,0x80);
  iVar2 = FUN_0093e754(*(undefined4 *)(param_1 + 0x1c),L"ImagePath",&local_680);
  if (-1 < iVar2) {
    FUN_0093ce6c(local_6a4);
    FUN_0093cfa8(local_6a4,local_264);
    FUN_00942338(*(undefined4 *)(param_1 + 0x1c),local_680,0,local_6a4);
    FUN_0093d24e(local_6a4);
  }
  FUN_0055ab46(&local_688);
  local_678 = *(uint *)(param_1 + 100);
  local_674 = *(uint *)(param_1 + 0x68);
  local_690 = local_688 - local_678;
  iVar2 = (local_684 - local_674) - (uint)(local_688 < local_678);
  local_67c = __alldiv(local_690,iVar2,600000000,0);
  uVar5 = *(ushort *)(param_1 + 0x78) - local_67c;
  if (*(int *)(param_1 + 0xb4) == 10) {
    local_66c = 0x17;
    FUN_00554117(*(undefined4 *)(param_1 + 0x74),local_38,&local_66c);
    local_c = 0;
    iVar6 = param_1 + 700;
    puVar4 = local_38;
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),200);
    FUN_005433dd(local_664,0x100,uVar3,puVar4,iVar6);
    iVar6 = param_1 + 700;
    puVar4 = local_38;
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),199);
    FUN_005433dd(local_464,0x100,uVar3,puVar4,iVar6);
    local_668 = local_664;
    puVar4 = local_464;
  }
  else {
    local_668 = (undefined1 *)FUN_00879d31(local_668);
    puVar4 = (undefined1 *)FUN_00879d31(local_66c);
  }
  if ((0x1c4ef93 < local_674) &&
     (((0x1c4ef94 < local_674 || (0xd6228000 < local_678)) && (-1 < iVar2)))) {
    if ((int)uVar5 < 0) {
      iVar2 = 0x7b;
      uVar5 = 0;
      *(undefined4 *)(param_1 + 0x2c80) = 1;
      FUN_008b71ee(*(undefined4 *)(param_1 + 0x10),0,*(undefined4 *)(param_1 + 0x2c84));
    }
    else if (local_670 == 0) {
      if (local_67c < 0x3c) {
        uVar5 = local_67c;
        if (local_67c == 0) {
          uVar5 = 1;
        }
        iVar2 = (-(uint)(uVar5 != 1) & 3) + 0x7f;
      }
      else if (local_67c < 0x5a0) {
        uVar5 = local_67c / 0x3c;
        iVar2 = (-(uint)(uVar5 != 1) & 3) + 0x5f;
      }
      else {
        uVar5 = local_67c / 0x5a0;
        iVar2 = (-(uint)(uVar5 != 1) & 3) + 0x2b;
      }
    }
    else if ((int)uVar5 < 0x3c) {
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      if (*(int *)(param_1 + 0xb4) == 10) {
        iVar2 = (-(uint)(uVar5 != 1) & 3) + 0x81;
      }
      else {
        iVar2 = (-(uint)(uVar5 != 1) & 3) + 0x80;
      }
    }
    else if ((int)uVar5 < 0x5a0) {
      uVar5 = (int)uVar5 / 0x3c;
      if (*(int *)(param_1 + 0xb4) == 10) {
        iVar2 = (-(uint)(uVar5 != 1) & 3) + 0x61;
      }
      else {
        iVar2 = (-(uint)(uVar5 != 1) & 3) + 0x60;
      }
    }
    else {
      uVar5 = (int)uVar5 / 0x5a0;
      if (*(int *)(param_1 + 0xb4) == 10) {
        iVar2 = (-(uint)(uVar5 != 1) & 3) + 0x2d;
      }
      else {
        iVar2 = (-(uint)(uVar5 != 1) & 3) + 0x2c;
      }
    }
    uVar3 = FUN_00879d31(iVar2);
    FUN_00547c82(local_9c,0x32,uVar3,uVar5);
    FUN_00547c82(local_164,100,local_668,local_9c);
    puVar4 = local_164;
  }
  FUN_00883e75(*(undefined4 *)(param_1 + 0x20),puVar4);
  FUN_0045228a();
  return;
}


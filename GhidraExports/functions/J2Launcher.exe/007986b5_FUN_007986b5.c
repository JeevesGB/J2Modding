// FUN_007986b5 at 007986b5

int FUN_007986b5(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined1 local_88 [78];
  byte local_3a;
  
  iVar2 = FUN_00797c08();
  if (iVar2 != -0x3f10f6c5) {
    return iVar2;
  }
  switch(param_1) {
  case 0xf:
    FUN_004e1a89(s_70019740A0E44E28353EAE80C23B9083_00c88908);
    uVar3 = FUN_007997ba(*(undefined2 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                         *(undefined4 *)(param_2 + 0x14));
    *param_4 = uVar3;
    return -0x3f10f6c5;
  default:
    FUN_004e1a89(s_70018FC84E6A97F49260A6E1CA511367_00c88560);
    return -0x5dd66fb4;
  case 0x13:
    FUN_004e1a89(s_70019740A0E44E28353ECCEE227EB9B5_00c89010);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_0079812d();
    goto LAB_007987f4;
  case 0x14:
    FUN_004e1a89(&DAT_00c890a0);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_00798042();
    goto LAB_007987f4;
  case 0x15:
    FUN_004e1a89(s_70019740A0E44E28353E59AF59A6FFCA_00c88fb8);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_007980ec();
    goto LAB_007987f4;
  case 0x16:
    FUN_004e1a89(s_70019740A0E44E28353E227E7509ED9C_00c88f60);
    uVar5 = 0x25;
    uVar3 = 0x1e;
    goto LAB_0079876c;
  case 0x18:
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_007981af(*(undefined4 *)(param_2 + 0xc));
    goto LAB_007988e6;
  case 0x19:
    FUN_004e1a89(s_70019740A0E44E28353E70BE443EA5E3_00c88e78);
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_007992ea(5,0x10);
    FUN_00797e05(uVar3);
    param_4[1] = 5;
    return -0x3f10f6c5;
  case 0x1b:
    FUN_004e1a89(s_70019740A0E44E28353EE6BBE64A8B41_00c88f18);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_0079816e();
    goto LAB_007987f4;
  case 0x1c:
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_00798536(*(undefined4 *)(param_2 + 0xc));
    goto LAB_007988e6;
  case 0x1d:
    FUN_004e1a89(s_70019740A0E44E28353E92C0B807BE8D_00c88e20);
    uVar5 = 0x10;
    uVar3 = 0x14;
    break;
  case 0x1e:
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_00798473(*(undefined4 *)(param_2 + 0xc));
    goto LAB_007988e6;
  case 0x1f:
    FUN_004e1a89(s_70019740A0E44E28353EC2D2DE567DED_00c88ec0);
    uVar5 = 0x10;
    uVar3 = 0xb;
    break;
  case 0x20:
    uVar5 = 0x24;
    uVar3 = 6;
    goto LAB_0079880c;
  case 0x21:
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_007983a3(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
    goto LAB_00798860;
  case 0x22:
    uVar5 = 0x24;
    uVar3 = 0x28;
    goto LAB_0079880c;
  case 0x23:
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_0079840b(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
LAB_00798860:
    param_4[1] = uVar3;
    return -0x3f10f6c5;
  case 0x24:
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_007985f9(*(undefined4 *)(param_2 + 0xc));
LAB_007988e6:
    param_4[1] = uVar3;
    return -0x3f10f6c5;
  case 0x25:
    FUN_004e1a89(s_70019740A0E44E28353E57C559D05D85_00c88dc8);
    uVar5 = 0x10;
    uVar3 = 0x13;
    break;
  case 0x26:
    FUN_004e1a89(s_70019740A0E44E28353E6D291F8F431E_00c89058);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_00798083(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
    goto LAB_007987f4;
  case 0x27:
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_00798366();
    goto LAB_007987f4;
  case 0x28:
  case 0x3c:
    *param_4 = 0xc0ef093b;
    cVar1 = FUN_0079828c(local_88);
    if (cVar1 == '\0') {
      iVar2 = 6;
      goto LAB_007987f4;
    }
    if ((local_3a & 0x20) == 0) {
      FUN_007b18a5();
    }
    goto LAB_007987f1;
  case 0x29:
    FUN_004e1a89(s_70019740A0E44E28353EAC9A757A5B52_00c88d70);
    uVar5 = 0;
    uVar3 = 0xe;
    break;
  case 0x2a:
    FUN_004e1a89(s_70019740A0E44E28353EA0A1B92F89A5_00c88d18);
    uVar5 = 0;
    uVar3 = 0xf;
    break;
  case 0x2b:
    FUN_004e1a89(s_70019740A0E44E28353E701A324A3BA0_00c88cc0);
    uVar5 = 0;
    uVar3 = 0x10;
    break;
  case 0x2c:
    FUN_004e1a89(&DAT_00c88c68);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_00797e6c(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
    goto LAB_007987f4;
  case 0x2d:
    FUN_004e1a89(s_70019740A0E44E28353E701A324A3BA0_00c88c10);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_00797eca(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
    goto LAB_007987f4;
  case 0x2e:
    FUN_004e1a89(s_70019740A0E44E28353EA0A1B92F89A5_00c88bb8);
    uVar5 = 0;
    uVar3 = 0x15;
    break;
  case 0x2f:
    FUN_004e1a89(s_70019740A0E44E28353E5BAF042B9FCB_00c88b70);
    uVar5 = 0;
    uVar3 = 0x16;
    break;
  case 0x30:
    FUN_004e1a89(s_70019740A0E44E28353E181F9332E9DC_00c88b28);
    uVar5 = 0;
    uVar3 = 0x17;
    break;
  case 0x31:
    FUN_004e1a89(s_70019740A0E44E28353E16E57CDE32E3_00c88ae0);
    uVar5 = 0;
    uVar3 = 0x18;
    break;
  case 0x32:
    FUN_004e1a89(s_70019740A0E44E28353E16E57CDE32E3_00c88a78);
    uVar5 = 0;
    uVar3 = 0x19;
    break;
  case 0x33:
    FUN_004e1a89(s_70019740A0E44E28353EDE8F661152BA_00c88a20);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_00797f28(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
    goto LAB_007987f4;
  case 0x34:
    FUN_004e1a89(s_70019740A0E44E28353EDE8F661152BA_00c889c8);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_00797f86(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
    goto LAB_007987f4;
  case 0x35:
    FUN_004e1a89(s_70019740A0E44E28353EDE8F661152BA_00c88960);
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_00797fe4(param_2 + 0x10,*(undefined4 *)(param_2 + 0xc));
    goto LAB_007987f4;
  case 0x36:
    FUN_004e1a89(s_70019740A0E44E28353E90234D45F286_00c888a0);
    uVar5 = 0x25;
    uVar3 = 0x1f;
    goto LAB_0079876c;
  case 0x37:
    FUN_004e1a89(s_70019740A0E44E28353E90234D45F286_00c88848);
    uVar5 = 0;
    uVar3 = 0x20;
    break;
  case 0x38:
    FUN_004e1a89(s_70019740A0E44E28353E90234D45F286_00c887e0);
    uVar5 = 0x44;
    uVar3 = 0x22;
    goto LAB_0079880c;
  case 0x39:
    FUN_004e1a89(s_70019740A0E44E28353E90234D45F286_00c88768);
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_007992ea(0x23,0x41);
    iVar2 = FUN_00797e05(uVar3);
    bVar4 = iVar2 == 1;
    goto LAB_00798823;
  case 0x3a:
    FUN_004e1a89(s_70019740A0E44E28353E90234D45F286_00c88700);
    uVar5 = 0x45;
    uVar3 = 0x24;
LAB_0079876c:
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_007992ea(uVar3,uVar5);
    iVar2 = FUN_00797e05(uVar3);
    iVar2 = (iVar2 != 4) + 3;
    goto LAB_007987f4;
  case 0x3b:
    *param_4 = 0xc0ef093b;
    iVar2 = FUN_00798329();
    goto LAB_007987f4;
  case 0x3d:
    FUN_004e1a89(s_70019740A0E44E28353EAE80C23B9083_00c88620);
    uVar5 = 0x24;
    uVar3 = 0x25;
LAB_0079880c:
    *param_4 = 0xc0ef093b;
    uVar3 = FUN_007992ea(uVar3,uVar5);
    iVar2 = FUN_00797e05(uVar3);
    bVar4 = iVar2 == 6;
LAB_00798823:
    if ((bVar4) || (iVar2 == -1)) {
LAB_007987f1:
      iVar2 = 5;
    }
    else {
      iVar2 = 4;
    }
LAB_007987f4:
    param_4[1] = iVar2;
    return -0x3f10f6c5;
  case 0x3e:
    FUN_004e1a89(s_70019740A0E44E28353EAE80C23B9083_00c88620);
    uVar5 = 0x40;
    uVar3 = 0x26;
    break;
  case 0x3f:
    FUN_004e1a89(s_70019740A0E44E28353EAE80C23B9083_00c88620);
    uVar5 = 0x40;
    uVar3 = 0x27;
    break;
  case 0x40:
    FUN_004e1a89(s_70019740A0E44E28353EAE80C23B9083_00c885a8);
    uVar5 = 0x10;
    uVar3 = 0x32;
    break;
  case 0x41:
    FUN_004e1a89(s_700126BCA1F34148639DE6D0AF599259_00c886a8);
    iVar2 = 2;
    do {
      uVar3 = FUN_007992ea(iVar2,1);
      FUN_00797e05(uVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x36);
    return -0x3f10f6c5;
  }
  *param_4 = 0xc0ef093b;
  uVar3 = FUN_007992ea(uVar3,uVar5);
  FUN_00797e05(uVar3);
  param_4[1] = 5;
  return -0x3f10f6c5;
}


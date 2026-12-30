// FUN_0053ade2 at 0053ade2

void FUN_0053ade2(int param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
                 uint param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  undefined1 *puVar5;
  int local_524 [2];
  undefined1 local_51c [64];
  undefined1 local_4dc [1024];
  uint local_dc;
  undefined1 local_d8 [192];
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004fed88();
  if (iVar1 != 0) {
    if (((((param_1 == 0xff) || (param_1 == 0)) && ((param_7 & 0xfff0fffc) == 0)) &&
        (((param_4 - 1 < 3 && (param_6 <= param_4 - 1)) ||
         ((param_4 == 0 && ((param_7 & 0x30000) != 0)))))) &&
       ((param_8 != (undefined4 *)0x0 && (param_9 != 0)))) {
      memset(local_524,0,0x51c);
      local_524[1] = 2;
      uVar4 = 0;
      if (param_2 != 0) {
        FID_conflict__StringCchCopyW_12(local_51c,0x20,param_2);
      }
      if (param_3 != 0) {
        FID_conflict__StringCchCopyW_12(local_4dc,0x200,param_3);
      }
      local_dc = param_4;
      if (param_4 != 0) {
        puVar5 = local_d8;
        do {
          FID_conflict__StringCchCopyW_12(puVar5,0x20,*(undefined4 *)(param_5 + uVar4 * 4));
          uVar4 = uVar4 + 1;
          puVar5 = puVar5 + 0x40;
        } while (uVar4 < param_4);
      }
      local_524[0] = param_1;
      local_18 = param_6;
      local_14 = param_7;
      local_10 = param_8;
      if ((param_7 & 0x20000) == 0) {
        *param_8 = 0;
        param_8[1] = 0;
      }
      sVar3 = 0xf;
      local_c = param_9;
      do {
        iVar1 = FUN_00500eac(3);
        if (iVar1 != 0) {
          uVar2 = FUN_005386f9(0xfe,0x2100d,param_9,local_524,0x51c);
          FUN_0053972c(uVar2,0x3e5);
          break;
        }
        Sleep(0x1e);
        sVar3 = sVar3 + -1;
      } while (sVar3 != 0);
    }
    else if (param_9 != 0) {
      *(undefined4 *)(param_9 + 0x18) = 0x57;
    }
  }
  FUN_0045228a();
  return;
}


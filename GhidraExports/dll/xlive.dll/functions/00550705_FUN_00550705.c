// FUN_00550705 at 00550705

uint __thiscall
FUN_00550705(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_e = 0;
  local_c = 0;
  local_8 = 0;
  FUN_009757fe(&local_10,param_3);
  iVar2 = param_1 + 0x108;
  uVar1 = FUN_00975834(iVar2,&local_10);
  if (-1 < (int)uVar1) {
    FUN_0054d4db(iVar2);
    if ((param_2 & 0x10) == 0) {
      local_24 = -(uint)(**(char **)(param_1 + 0x10c) != '\\') & 0xfffffffd;
      local_1c = 0x40;
      local_20 = iVar2;
      iVar2 = FUN_0054982b(&local_8,0x100001,&local_24,local_18,0,0x80,3,2,0x4021);
      if (iVar2 < 0) {
        if (iVar2 == 4) {
          uVar1 = 0x800700b7;
        }
        else if (iVar2 == -0x3fffffcb) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_005477a1(iVar2);
          if (0 < (int)uVar1) {
            uVar1 = uVar1 & 0xffff | 0x80070000;
          }
        }
      }
      else {
        uVar1 = 0;
        *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | param_2;
      }
    }
    else {
      *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_1 + 0x120);
      *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(param_1 + 0x124);
      uVar1 = FUN_0054ffe3(param_1 + 4,0xffffffff,param_4,0,0,*(undefined4 *)(param_1 + 0x114),
                           *(undefined1 *)(param_1 + 0x118),param_5,param_1 + 0x110);
    }
  }
  return uVar1;
}


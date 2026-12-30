// FUN_009c778e at 009c778e

int __thiscall FUN_009c778e(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar3 = 0;
  local_8 = 0;
  local_c = 0;
  if (param_2 == 0) {
    local_8 = 0xc;
    local_c = 0xfffe07d1;
  }
  else if (param_2 == 1) {
    local_8 = 0xd;
    local_c = 0x585207d1;
  }
  uVar2 = 0;
  if (local_8 != 0) {
    do {
      iVar3 = FUN_00543191(0x498);
      if (iVar3 == 0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)FUN_009c6d03();
      }
      if (puVar1 == (undefined4 *)0x0) {
        return -0x7ff8fff2;
      }
      *puVar1 = local_c;
      puVar1[1] = 0xfe;
      local_10 = puVar1;
      iVar3 = FUN_009c6129(uVar2,puVar1 + 2,puVar1 + 3);
      if ((iVar3 < 0) || (iVar3 = FUN_009c6617(uVar2,puVar1 + 0xa3,0x104,param_2 == 1), iVar3 < 0))
      {
        FUN_0088c2a5(1);
      }
      else {
        FUN_009c396c(&local_10);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_8);
  }
  FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,1);
  return iVar3;
}


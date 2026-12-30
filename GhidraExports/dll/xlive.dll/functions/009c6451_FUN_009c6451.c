// FUN_009c6451 at 009c6451

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009c6451(ushort *param_1,undefined4 *param_2,char param_3,char param_4)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  ushort *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_18c [4];
  uint local_188;
  undefined1 local_184 [380];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar4 = param_1;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0);
  local_188 = (int)puVar4 - (int)(param_1 + 1) >> 1;
  if (0xf < local_188) {
    uVar5 = FUN_0086b92a(2,(param_3 != '\0') * '\b' + '\x04');
    *param_2 = uVar5;
    goto LAB_009c6607;
  }
  if (local_188 == 0) {
    cVar3 = (param_3 != '\0') * '\b' + '\x05';
LAB_009c6552:
    uVar5 = FUN_0086b92a(2,cVar3);
  }
  else {
    uVar1 = *param_1;
    if (((uVar1 < 0x61) || (0x7a < uVar1)) && (0x19 < (ushort)(uVar1 - 0x41))) {
      cVar3 = (param_3 != '\0') * '\b' + '\x03';
      goto LAB_009c6552;
    }
    bVar2 = false;
    puVar4 = param_1;
    while( true ) {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      if (uVar1 == 0) break;
      if (uVar1 == 0x20) {
        if (bVar2) {
          cVar3 = (param_3 != '\0') * '\b' + '\x06';
          goto LAB_009c6552;
        }
        bVar2 = true;
      }
      else {
        if (((uVar1 < 0x61) || (0x7a < uVar1)) &&
           ((0x19 < (ushort)(uVar1 - 0x41) && ((uVar1 < 0x30 || (0x39 < uVar1)))))) {
          cVar3 = (param_3 != '\0') * '\b' + '\x02';
          goto LAB_009c6552;
        }
        bVar2 = false;
      }
    }
    if (param_1[local_188 - 1] == 0x20) {
      cVar3 = (param_3 != '\0') * '\b' + '\x01';
      goto LAB_009c6552;
    }
    if ((param_4 == '\0') || (iVar6 = FUN_009c614c(param_1,local_18c,local_184,0,1), iVar6 < 0))
    goto LAB_009c6607;
    if ((_DAT_00abe984 & 1) == 0) {
      _DAT_00abe984 = _DAT_00abe984 | 1;
      DAT_00abe978 = 0;
      _DAT_00abe97c = 0;
      _DAT_00abe980 = 0;
      _atexit((_func_4879 *)&LAB_009d7f60);
    }
    FUN_0087cfb6();
    uVar5 = FUN_0086b92a(2,-(param_3 != '\0') & 8);
    FUN_0087dcf1(&DAT_00abe978,uVar5,param_1);
    uVar5 = DAT_00abe978;
  }
  *param_2 = uVar5;
LAB_009c6607:
  FUN_0045228a();
  return;
}


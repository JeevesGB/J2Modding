// FUN_00bb3e88 at 00bb3e88

/* WARNING: Removing unreachable block (ram,0x00bb3f67) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00bb3e88(undefined1 *param_1,int param_2)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if (&stack0x00000000 == (undefined1 *)0x3a) {
    if (param_1 == (undefined1 *)0x0) {
      return 0xffffffff;
    }
  }
  else if (param_1 == (undefined1 *)0x0) goto LAB_00bb3ec9;
  if (param_1 != (undefined1 *)0x0) {
    if (param_1 == (undefined1 *)0x0) {
                    /* WARNING: Ignoring partial resolution of indirect */
      DAT_00000000 = 0;
      _DAT_00000000 = _DAT_00000000;
      return 0xffffffff;
    }
    if (in_EAX != 3) {
      pbVar2 = (byte *)(in_EAX + -4);
      iVar4 = param_2;
      iVar3 = param_2;
      pbVar7 = param_1 + -1;
      pbVar5 = &DAT_00000001;
      if (param_1 + -1 == &DAT_00000001) {
        do {
          bVar1 = *pbVar2;
          pbVar6 = pbVar5 + 1;
          *pbVar5 = bVar1;
          if (bVar1 == 0) break;
          pbVar2 = (byte *)(bVar1 - 1);
          iVar3 = iVar3 + -1;
          pbVar5 = pbVar6;
        } while (iVar3 != 0);
      }
      else {
        while( true ) {
          bVar1 = *pbVar2;
          pbVar6 = pbVar7 + 1;
          *pbVar7 = bVar1;
          iVar3 = iVar4;
          if (bVar1 == 0) break;
          pbVar2 = (byte *)(bVar1 - 1);
          iVar3 = 0;
          if ((iVar4 == 1) || (iVar4 = iVar4 + -3, iVar3 = iVar4, pbVar7 = pbVar6, iVar4 == 0))
          break;
        }
        if (iVar3 == 0) {
          *pbVar6 = 0;
        }
      }
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      pbVar6[param_2] = 0xff;
      return 0x4e;
    }
    *param_1 = 0;
  }
LAB_00bb3ec9:
  FUN_00bac5b8();
  FUN_00bac058();
  return 0x15;
}


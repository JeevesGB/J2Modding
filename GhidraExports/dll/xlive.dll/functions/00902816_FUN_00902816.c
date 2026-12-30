// FUN_00902816 at 00902816

void __fastcall FUN_00902816(int *param_1)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  byte *pbVar4;
  
  FUN_008fe5bc(param_1 + 0xf0,0xffffffff);
  uVar1 = 0;
  piVar3 = param_1 + 0x60;
  do {
    uVar1 = uVar1 + 1;
    if (*piVar3 != 0) {
      pbVar2 = (byte *)*piVar3;
      pbVar4 = pbVar2 + (uint)*(byte *)((int)piVar3 + 10) * 0x138;
      for (; pbVar2 < pbVar4; pbVar2 = pbVar2 + 0x138) {
        if ((pbVar2[2] != 0) && ((*pbVar2 & 1) == 0)) {
          FUN_008f8b58(uVar1,pbVar2,0);
        }
      }
    }
    piVar3 = piVar3 + 0x20;
  } while (uVar1 < 4);
  (**(code **)(*param_1 + 0x40))(0);
  memset(param_1 + 0xc9,0,0x9c);
  *(undefined1 *)(param_1 + 0xc9) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  *(undefined2 *)((int)param_1 + 0x32a) = 0x20c;
  param_1[0x284] = 0;
  FUN_008f5f32();
  return;
}


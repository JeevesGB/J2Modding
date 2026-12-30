// FUN_00776740 at 00776740

undefined4 FUN_00776740(undefined4 *param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = (param_2 - param_4) + -2;
  if (iVar5 < 0) {
    FUN_00762a94(4,0x7f,0x6e,s___crypto_rsa_rsa_x931_c_00c8590c,0x50);
    uVar1 = 0xffffffff;
  }
  else {
    if (iVar5 == 0) {
      *(undefined1 *)param_1 = 0x6a;
      puVar4 = param_1;
    }
    else {
      *(undefined1 *)param_1 = 0x6b;
      puVar4 = (undefined4 *)((int)param_1 + 1);
      if (1 < iVar5) {
        uVar3 = (param_2 - param_4) - 3;
        for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = 0xbbbbbbbb;
          puVar4 = puVar4 + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar4 = 0xbb;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        puVar4 = (undefined4 *)((int)param_1 + iVar5);
      }
      *(undefined1 *)puVar4 = 0xba;
    }
    puVar6 = (undefined4 *)((int)puVar4 + 1);
    for (uVar3 = param_4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *param_3;
      param_3 = param_3 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar3 = param_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *(undefined1 *)((int)puVar4 + 1 + param_4) = 0xcc;
    uVar1 = 1;
  }
  return uVar1;
}


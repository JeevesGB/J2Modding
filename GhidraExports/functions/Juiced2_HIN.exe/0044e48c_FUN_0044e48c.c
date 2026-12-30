// FUN_0044e48c at 0044e48c

/* WARNING: Variable defined which should be unmapped: param_2 */

undefined4 * __thiscall
FUN_0044e48c(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  if (param_3 == 2) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044ee7d(param_5,2);
      *puVar2 = CWrongWayProduct::vftable;
    }
  }
  else if (param_3 == 1) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    pvVar3 = (void *)FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (pvVar3 != (void *)0x0) {
      FUN_004562ce(pvVar3,param_5);
    }
  }
  else if (param_3 == 8) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x44,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044c459(puVar2,param_5,8);
      *puVar2 = CDriftDisplaySoloProduct::vftable;
      puVar2[0xe] = 0;
      puVar2[0xd] = 0;
      puVar2[0xf] = 0;
      FUN_0044b0b8((int)puVar2);
    }
  }
  else if (param_3 == 9) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x44,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044c459(puVar2,param_5,9);
      *puVar2 = CDriftDisplayTwinProduct::vftable;
      puVar2[0xe] = 0;
      puVar2[0xd] = 0;
      puVar2[0xf] = 0;
      FUN_0044c031((int)puVar2);
    }
  }
  else if (param_3 == 10) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x44,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044c459(puVar2,param_5,10);
      *puVar2 = CDriftDisplayRaceProduct::vftable;
      puVar2[0xe] = 0;
      puVar2[0xd] = 0;
      puVar2[0xf] = 0;
      FUN_0044b4f5((int)puVar2);
    }
  }
  else if (param_3 == 0xb) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x48,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044c459(puVar2,param_5,0xb);
      *puVar2 = CDriftDisplayKingProduct::vftable;
      puVar2[0xe] = 0;
      puVar2[0xd] = 0;
      puVar2[0xf] = 0;
      FUN_0044b877((int)puVar2);
    }
  }
  else if (param_3 == 4) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x40,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044ee7d(param_5,4);
      *puVar2 = CTimeDisplayProduct::vftable;
      puVar2[10] = 0;
      puVar2[9] = 0;
      puVar2[0xb] = 0;
      FUN_0044c8b3((int)puVar2);
    }
  }
  else if (param_3 == 0x13) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044ee7d(param_5,0x13);
      *puVar2 = CLMSDisplayProduct::vftable;
      puVar2[10] = 0;
      puVar2[9] = 0;
      puVar2[0xb] = 0;
      FUN_0044de7e((int)puVar2);
    }
  }
  else if (param_3 == 6) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    pvVar3 = (void *)FUN_0056e300(0x54,0x10,0,0,piVar1);
    if (pvVar3 != (void *)0x0) {
      FUN_0044d4d3(pvVar3,param_5);
    }
  }
  else if (param_3 == 0xc) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044ee7d(param_5,0xc);
      *puVar2 = CNitroDisplayProduct::vftable;
      puVar2[10] = 0;
      puVar2[9] = 0;
      puVar2[0xb] = 0;
      FUN_0045557e((int)puVar2);
    }
  }
  else if (param_3 == 0x11) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044ee7d(param_5,0x11);
      *puVar2 = CTurboDisplayProduct::vftable;
      puVar2[10] = 0;
      puVar2[9] = 0;
      puVar2[0xb] = 0;
      FUN_00455fe4((int)puVar2);
    }
  }
  else if (param_3 == 0xd) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044ee7d(param_5,0xd);
      *puVar2 = CTeamTacticsDisplayProduct::vftable;
      puVar2[10] = 0;
      puVar2[9] = 0;
      puVar2[0xb] = 0;
      FUN_00456926((int)puVar2);
    }
  }
  else if (param_3 == 0xe) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044ee7d(param_5,0xe);
      *puVar2 = CSSCarDisplayProduct::vftable;
      puVar2[10] = 0;
      puVar2[9] = 0;
      puVar2[0xb] = 0;
      FUN_00451799((int)puVar2);
    }
  }
  else if (param_3 == 0xf) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x3c,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044ee7d(param_5,0xf);
      *puVar2 = CSSRaceDisplayProduct::vftable;
      puVar2[10] = 0;
      puVar2[9] = 0;
      puVar2[0xb] = 0;
      FUN_00451274((int)puVar2);
    }
  }
  else if (param_3 == 0x10) {
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    iVar4 = FUN_0056e300(0x34,0x10,0,0,piVar1);
    if (iVar4 != 0) {
      FUN_00454aa4(param_4,param_5);
    }
  }
  else {
    if (param_3 != 0x12) {
      FUN_0044e3e2(param_1,param_2,param_3,param_4,param_5);
      return param_2;
    }
    (**(code **)(*param_1 + 8))();
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(0x30,0x10,0,0,piVar1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0044ee7d(param_5,0x12);
      *puVar2 = CModChallengeProduct::vftable;
      FUN_0044d0e0((int)puVar2);
    }
  }
  FUN_00453954();
  return param_2;
}


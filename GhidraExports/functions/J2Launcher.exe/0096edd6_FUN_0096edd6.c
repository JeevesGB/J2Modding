// FUN_0096edd6 at 0096edd6

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0096edd6(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined1 local_3c34 [5120];
  void *local_2834;
  undefined1 local_2830 [5120];
  void *local_1430;
  undefined1 local_142c [5120];
  void *local_2c;
  undefined1 local_28 [20];
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0x96ede3;
  if (param_1 == 0) {
    return 1;
  }
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  uVar2 = FUN_0098757f(local_28);
  FUN_0096ecee(uVar2);
  FUN_005850dc();
  param_1 = 0;
  puVar4 = local_14;
  if (local_14 != local_10) {
    do {
      if (param_4 == 2) {
        puVar1 = puVar4 + 1;
        uVar2 = FUN_00986e87(*puVar4,puVar1);
        uVar2 = FUN_00489380(local_2830,s_7001051AC36A9B4F20D92339BA93A8B5_00cb1128,uVar2);
        FUN_004e1a89(uVar2);
        if (local_1430 != (void *)0x0) {
          _free(local_1430);
        }
        iVar3 = FUN_00986f64(puVar1,*puVar4,&local_8);
        if (iVar3 == 0) {
          if (local_8 == 1) {
            pcVar5 = s_70014CC85D014DC4E2D7D75810C35FC0_00cb0ca8;
          }
          else if (local_8 == 2) {
            pcVar5 = s_70014CC85D014DC4E2D7D75810C35FC0_00cb0d30;
          }
          else if (local_8 == 4) {
            pcVar5 = s_70014CC85D014DC4E2D7D75810C35FC0_00cb0da8;
          }
          else if (local_8 == 5) {
            pcVar5 = s_70014CC85D014DC4E2D7D75810C35FC0_00cb0e50;
          }
          else if (local_8 == 6) {
            pcVar5 = s_70014CC85D014DC4E2D7D75810C35FC0_00cb0ef8;
          }
          else if (local_8 == 7) {
            pcVar5 = s_70014CC85D014DC4E2D7D75810C35FC0_00cb0f90;
          }
          else if (local_8 == 8) {
            pcVar5 = s_70014CC85D014DC4E2D7D75810C35FC0_00cb1028;
          }
          else {
            pcVar5 = s_70014CC85D014DC4E2D7D75810C35FC0_00cb10c0;
          }
          FUN_004e1a9a(pcVar5);
        }
        else {
          uVar2 = FUN_00986e87(*puVar4,puVar1);
          uVar2 = FUN_00489380(local_142c,s_7001B3AAF70A5EEC448603C06ED39473_00cb0c58,uVar2);
          FUN_004e1a89(uVar2);
          if (local_2c != (void *)0x0) {
            _free(local_2c);
          }
          param_1 = param_1 + 1;
        }
      }
      else {
        uVar2 = FUN_00986e87(*puVar4,puVar4 + 1);
        uVar2 = FUN_00489380(local_3c34,s_7001__s_18B92F7E0A2B1E64A30A3CF9_00cb0b98,uVar2);
        FUN_004e1a89(uVar2);
        if (local_2834 != (void *)0x0) {
          _free(local_2834);
        }
      }
      puVar4 = puVar4 + 0x21;
    } while (puVar4 != local_10);
    if (0 < param_1) {
      uVar2 = 7;
      goto LAB_0096ef64;
    }
  }
  uVar2 = 0;
LAB_0096ef64:
  FUN_005850dc();
  return uVar2;
}


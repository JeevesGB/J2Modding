// FUN_00545d80 at 00545d80

void FUN_00545d80(uint param_1,uint param_2,float param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  switch(param_1) {
  case 0:
    break;
  default:
    piVar2 = FUN_00571db0();
    puVar1 = (undefined4 *)FUN_0056e300(0x44,0x10,0,0,piVar2);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00566690(param_2,param_1,puVar1,param_4,param_5,param_7);
    }
    FUN_00566740(piVar2,DAT_0078b774);
    break;
  case 0x12:
    piVar2 = FUN_00571db0();
    puVar1 = (undefined4 *)FUN_0056e300(0x44,0x10,0,0,piVar2);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00566690(param_2,0x12,puVar1,param_4,param_5,0);
    }
    if (*(int *)(in_EAX + 0x14) == 1) {
      if (*(int *)(in_EAX + 0x48) == 0) {
        FUN_00548630();
      }
      FUN_005629a0(*(void **)(in_EAX + 0x48),param_3,5.0,0);
      FUN_00543190();
    }
    break;
  case 0x13:
    piVar2 = FUN_00571db0();
    puVar1 = (undefined4 *)FUN_0056e300(0x44,0x10,0,0,piVar2);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00566690(param_2,0x13,puVar1,param_4,param_5,0);
    }
    if (*(int *)(in_EAX + 0x14) == 1) {
      if (*(int *)(in_EAX + 0x48) == 0) {
        FUN_00548630();
      }
      FUN_005629a0(*(void **)(in_EAX + 0x48),param_3,5.0,0x3f800000);
      FUN_00543190();
    }
    break;
  case 0x14:
    piVar2 = FUN_00571db0();
    puVar1 = (undefined4 *)FUN_0056e300(0x44,0x10,0,0,piVar2);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00566690(param_2,0x14,puVar1,param_4,param_5,0);
    }
    if (*(int *)(in_EAX + 0x14) == 1) {
      if (*(int *)(in_EAX + 0x48) == 0) {
        FUN_00548630();
      }
      FUN_005629a0(*(void **)(in_EAX + 0x48),param_3,5.0,0x40000000);
      FUN_00543190();
    }
    break;
  case 0x15:
    piVar2 = FUN_00571db0();
    puVar1 = (undefined4 *)FUN_0056e300(0x44,0x10,0,0,piVar2);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00566690(param_2,0x15,puVar1,param_4,param_5,0);
    }
    if (*(int *)(in_EAX + 0x14) == 1) {
      if (*(int *)(in_EAX + 0x48) == 0) {
        FUN_00548630();
      }
      FUN_005629a0(*(void **)(in_EAX + 0x48),param_3,5.0,0x40400000);
      FUN_00543190();
    }
  }
  if (param_2 == 0) {
    if (*(int *)(in_EAX + 0x40) != 0) {
      FUN_0056e3b0(*(int *)(in_EAX + 0x40));
      *(undefined4 *)(in_EAX + 0x40) = 0;
    }
    if (piVar2 != (int *)0x0) {
      *(int **)(in_EAX + 0x40) = piVar2;
      piVar2[0xf] = piVar2[0xf] & 0xfffffcff;
      return;
    }
  }
  else {
    if (*(int *)(in_EAX + 0x44) != 0) {
      FUN_0056e3b0(*(int *)(in_EAX + 0x44));
      *(undefined4 *)(in_EAX + 0x44) = 0;
    }
    if (piVar2 != (int *)0x0) {
      *(int **)(in_EAX + 0x44) = piVar2;
      piVar2[0xf] = piVar2[0xf] ^ (param_2 << 8 ^ piVar2[0xf]) & 0x300;
    }
  }
  return;
}


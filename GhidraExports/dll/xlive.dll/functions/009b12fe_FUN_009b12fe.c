// FUN_009b12fe at 009b12fe

undefined4 __thiscall FUN_009b12fe(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  undefined4 uVar1;
  
  if (0x1000 < param_2) {
LAB_009b1428:
    return 0x807a1009;
  }
  if (param_2 == 0x1000) {
    if (*param_4 < 4) goto LAB_009b1367;
    uVar1 = *(undefined4 *)(param_1 + 0x80);
    goto LAB_009b1362;
  }
  switch(param_2) {
  case 1:
    if (*param_4 < 4) {
LAB_009b1346:
      uVar1 = 0x807a1001;
      goto LAB_009b134b;
    }
    uVar1 = *(undefined4 *)(param_1 + 0xbc);
    goto LAB_009b133d;
  case 2:
    if (*param_4 < 4) goto LAB_009b1367;
    uVar1 = *(undefined4 *)(param_1 + 0xc0);
    break;
  case 3:
    if (*param_4 < 4) goto LAB_009b1367;
    uVar1 = *(undefined4 *)(param_1 + 0xc4);
    break;
  case 4:
    if (*param_4 < 4) goto LAB_009b1367;
    uVar1 = *(undefined4 *)(param_1 + 0xd4);
    break;
  case 5:
    if (*param_4 < 4) goto LAB_009b1346;
    uVar1 = *(undefined4 *)(param_1 + 200);
LAB_009b133d:
    *param_3 = uVar1;
    uVar1 = 0;
LAB_009b134b:
    *param_4 = 4;
    return uVar1;
  case 6:
    if (*param_4 < 4) goto LAB_009b1367;
    uVar1 = *(undefined4 *)(param_1 + 0xcc);
    break;
  case 7:
    if (*param_4 < 4) goto LAB_009b1367;
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
    break;
  case 8:
    if (*param_4 < 4) goto LAB_009b1367;
    uVar1 = *(undefined4 *)(param_1 + 0xd8);
    break;
  case 9:
    if (*param_4 < 4) goto LAB_009b1367;
    uVar1 = *(undefined4 *)(param_1 + 0xdc);
    break;
  case 10:
    if (*param_4 < 4) goto LAB_009b1367;
    uVar1 = *(undefined4 *)(param_1 + 0xe0);
    break;
  default:
    goto LAB_009b1428;
  }
LAB_009b1362:
  *param_3 = uVar1;
LAB_009b1367:
  *param_4 = 4;
  return 0;
}


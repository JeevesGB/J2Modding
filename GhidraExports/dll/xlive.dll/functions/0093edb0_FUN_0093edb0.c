// FUN_0093edb0 at 0093edb0

int FUN_0093edb0(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar4 = param_2;
  switch(param_3) {
  case 1:
    if (*param_2 == 0) {
      return -0x7fcffff1;
    }
    FUN_0093cf08(param_4,(char)*param_1 != '\0');
    uVar8 = 1;
    goto LAB_0093ef7c;
  case 2:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_0093cf28(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                         uVar8 << 0x18);
    break;
  case 3:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_0093cf48(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                         uVar8 << 0x18);
    break;
  case 4:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_0093d4e9(uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18);
    break;
  case 5:
    uVar3 = CONCAT11((char)(short)*param_1,(char)((ushort)(short)*param_1 >> 8));
    if (*param_2 <= (uint)uVar3) {
      return -0x7fcffff1;
    }
    param_2 = (uint *)(uint)(uVar3 >> 1);
    puVar5 = param_1;
    puVar6 = param_1;
    if (uVar3 >> 1 != 0) {
      do {
        param_2 = (uint *)((int)param_2 - 1);
        puVar6 = (uint *)((int)puVar5 + 2);
        *(ushort *)puVar5 =
             CONCAT11((char)*(undefined2 *)puVar6,(char)((ushort)*(undefined2 *)puVar6 >> 8));
        puVar5 = puVar6;
      } while (param_2 != (uint *)0x0);
    }
    *(undefined2 *)puVar6 = 0;
    iVar7 = FUN_0093cfa8(param_4,param_1);
    if (iVar7 < 0) {
      return iVar7;
    }
    uVar8 = uVar3 + 2;
    goto LAB_0093ef7c;
  case 6:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_0093cf88(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                         uVar8 << 0x18);
    break;
  case 7:
    if (*param_2 < 0xc) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    uVar1 = param_1[1];
    local_10 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
    uVar8 = param_1[2];
    local_8 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
    local_c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    FUN_0093d019(param_4,&local_10);
    uVar8 = 0xc;
    goto LAB_0093ef7c;
  case 8:
    if (*param_2 < 0x10) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    uVar1 = param_1[1];
    local_14 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
    uVar8 = param_1[2];
    uVar2 = param_1[3];
    local_10 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    local_8 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    local_c = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
    FUN_0093d03e(param_4,&local_14);
    uVar8 = 0x10;
    goto LAB_0093ef7c;
  default:
    return -0x7fcfffff;
  }
  uVar8 = 4;
LAB_0093ef7c:
  *puVar4 = uVar8;
  return 0;
}


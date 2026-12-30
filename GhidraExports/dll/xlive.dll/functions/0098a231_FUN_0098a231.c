// FUN_0098a231 at 0098a231

int __thiscall FUN_0098a231(int *param_1,uint param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_3c;
  int local_38;
  int local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = 0;
  local_8 = 0;
  FUN_008c9297(0x18);
  FUN_0044fc25();
  if (0xb0065 < param_2) {
    if (param_2 == 0xb0070) {
      iVar2 = FUN_00986e73(param_3);
      goto LAB_0098a82f;
    }
    if (param_2 == 0xb0081) {
      iVar2 = FUN_004e96f6(param_3,&local_8);
      goto LAB_0098a82f;
    }
    if (param_2 == 0xb0082) {
      if ((param_3 == (int *)0x0) || (*param_3 == 0)) goto LAB_0098a72c;
      FUN_004e90e8(*param_3);
    }
    else {
      if (param_2 == 0x80000005) {
        (**(code **)(*param_1 + 0xc))();
        goto LAB_0098a82f;
      }
      if (param_2 == 0x8000000d) {
        FUN_00989b14();
        goto LAB_0098a82f;
      }
      if (param_2 == 0x8000000e) {
        if (param_3 == (int *)0xa) {
          FUN_00986a42();
        }
        goto LAB_0098a82f;
      }
      if (param_2 == 0x8000000f) {
        FUN_00986a1f(param_3);
        goto LAB_0098a82f;
      }
    }
    goto switchD_0098a285_caseD_b000b;
  }
  if (param_2 == 0xb0065) goto LAB_0098a48c;
  switch(param_2) {
  case 0xb0003:
    iVar2 = FUN_00989c72(param_3);
    break;
  case 0xb0004:
    iVar2 = FUN_00987180(*param_3,1,1);
    FUN_00986a59();
    break;
  case 0xb0005:
    iVar2 = FUN_00987104(param_3);
    break;
  case 0xb0006:
    iVar2 = 0;
    if (param_1[0x16] == 0) {
      iVar2 = -0x7fa90ffe;
    }
    if (-1 < iVar2) {
      FUN_00986af0(param_3);
    }
    break;
  case 0xb0007:
    iVar2 = 0;
    if (param_1[0x16] == 0) {
      iVar2 = -0x7fa90ffe;
    }
    if (-1 < iVar2) {
      FUN_00986b3e(param_3);
    }
    break;
  case 0xb0008:
    iVar2 = 0;
    if (param_1[0x16] == 0) {
      iVar2 = -0x7fa90ffe;
    }
    if (-1 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(param_3);
    }
    break;
  case 0xb0009:
    iVar2 = FUN_0098994f(param_3);
    break;
  case 0xb000a:
    iVar2 = FUN_00987960(param_3,&local_8);
    break;
  default:
    goto switchD_0098a285_caseD_b000b;
  case 0xb000c:
    iVar2 = FUN_00989d65(param_3);
    break;
  case 0xb000d:
    iVar2 = FUN_00987a58(param_3);
    break;
  case 0xb000f:
    iVar2 = FUN_00989aaa(*param_3);
    break;
  case 0xb0010:
    iVar2 = 0;
    if (param_1[0x16] == 0) {
      iVar2 = -0x7fa90ffe;
    }
    if (-1 < iVar2) {
      iVar2 = FUN_00987d5c(param_3);
    }
    break;
  case 0xb0011:
    iVar2 = FUN_00989e34(param_3);
    break;
  case 0xb0012:
    iVar2 = FUN_009883c3(param_3);
    break;
  case 0xb0013:
    iVar2 = FUN_00986bea(param_3);
    break;
  case 0xb0014:
    iVar2 = FUN_00988b71(param_3);
    break;
  case 0xb0015:
    iVar2 = FUN_00988e34(param_3);
    break;
  case 0xb0016:
    memset(&local_38,0,0x30);
    local_3c = *param_3;
    local_38 = param_3[1];
    local_34 = param_3[2];
    local_30 = 0;
    local_2e = 0;
    local_24 = (undefined2)param_3[3];
    local_22 = *(undefined2 *)((int)param_3 + 0xe);
    local_20 = param_3[4];
    local_1c = param_3[5];
    local_18 = param_3[6];
    local_14 = param_3[7];
    local_2c = 0;
    local_28 = 0;
    local_10 = FUN_0098603b();
    local_10 = local_10 & 0xffff;
    goto LAB_0098a482;
  case 0xb0018:
    iVar2 = FUN_00988386(param_3);
    break;
  case 0xb0019:
    iVar2 = FUN_00989182(param_3);
    break;
  case 0xb001a:
    iVar2 = FUN_009887cd(param_3);
    break;
  case 0xb001b:
    iVar2 = FUN_00986c37(param_3);
    break;
  case 0xb001c:
    memset(&local_38,0,0x30);
    local_3c = *param_3;
    local_38 = param_3[1];
    local_34 = param_3[2];
    local_30 = 0;
    local_2e = 0;
    local_24 = (undefined2)param_3[3];
    local_22 = *(undefined2 *)((int)param_3 + 0xe);
    local_20 = param_3[4];
    local_1c = param_3[5];
    local_18 = param_3[6];
    local_14 = param_3[7];
    local_10 = param_3[8];
    local_2c = 0;
    local_28 = 0;
LAB_0098a482:
    param_3 = &local_3c;
    local_c = 0;
LAB_0098a48c:
    iVar2 = FUN_009904f9(param_3);
    break;
  case 0xb001d:
    iVar2 = FUN_00986d4d(param_3);
    break;
  case 0xb001e:
    iVar2 = FUN_00986d75(param_3);
    break;
  case 0xb001f:
    iVar2 = FUN_00986bc2(param_3);
    break;
  case 0xb0020:
    iVar2 = 0;
    if (param_1[0x16] == 0) {
      iVar2 = -0x7fa90ffe;
    }
    if (-1 < iVar2) {
      iVar2 = FUN_00986d9d(param_3);
    }
    break;
  case 0xb0021:
    iVar2 = FUN_0099c74c(param_3);
    break;
  case 0xb0022:
    iVar2 = FUN_0099c281(param_3);
    break;
  case 0xb0023:
    iVar2 = FUN_0099c9d3(param_3);
    break;
  case 0xb0025:
    iVar2 = 0;
    if (param_1[0x16] == 0) {
      iVar2 = -0x7fa90ffe;
    }
    if (-1 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0096f929(param_3);
    }
    break;
  case 0xb0026:
    iVar2 = FUN_00986e17(param_3);
    break;
  case 0xb0030:
    iVar2 = FUN_00995d51(param_3);
    break;
  case 0xb0031:
    iVar2 = FUN_00995917(param_3);
    break;
  case 0xb0032:
    iVar2 = FUN_00995d84(param_3);
    break;
  case 0xb0033:
    iVar2 = FUN_00995cc6(param_3);
    break;
  case 0xb0034:
    iVar2 = FUN_00992ca9(param_3);
    break;
  case 0xb0035:
    iVar2 = FUN_00995969();
    break;
  case 0xb0036:
    iVar2 = FUN_00992bca();
    break;
  case 0xb0037:
    iVar2 = FUN_009954c7(param_3);
    break;
  case 0xb0038:
    iVar2 = FUN_00989b3c(param_3);
    break;
  case 0xb0039:
    iVar2 = FUN_0098a134(param_3);
    break;
  case 0xb003a:
    iVar2 = FUN_00995a57(param_3);
    break;
  case 0xb003b:
    iVar2 = FUN_00995c4b(param_3);
    break;
  case 0xb003c:
    iVar2 = FUN_00989c03(param_3);
    break;
  case 0xb003d:
    iVar2 = FUN_00989cb1(param_3);
    break;
  case 0xb003e:
    FUN_00989cf7(param_3);
    goto switchD_0098a285_caseD_b000b;
  case 0xb0041:
    iVar2 = 0;
    if (param_1[0x16] == 0) {
      iVar2 = -0x7fa90ffe;
    }
    if (-1 < iVar2) {
      iVar2 = FUN_00986a7a(param_3);
    }
    break;
  case 0xb0050:
    iVar2 = FUN_009899e6(param_3,&local_8);
    break;
  case 0xb0055:
    iVar2 = FUN_004e664c(param_3,&local_8);
    break;
  case 0xb0056:
    if ((param_3 == (int *)0x0) || (*param_3 == 0)) goto LAB_0098a72c;
    FUN_004e4cb0(*param_3);
switchD_0098a285_caseD_b000b:
    iVar2 = 0;
    break;
  case 0xb0057:
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      iVar2 = FUN_004e434b();
      break;
    }
    goto LAB_0098a72c;
  case 0xb0058:
    if ((param_3 != (int *)0x0) && (*param_3 != 0)) {
      iVar2 = FUN_004e40ee();
      break;
    }
LAB_0098a72c:
    iVar2 = -0x7ff8ffa9;
    break;
  case 0xb0059:
    iVar2 = FUN_004e521a(param_3);
    break;
  case 0xb0060:
    iVar2 = FUN_00986cbf(param_3);
    break;
  case 0xb0061:
    iVar2 = FUN_00986b9d(param_3);
  }
LAB_0098a82f:
  if (param_4 != 0) {
    if (iVar2 < 0) {
      uVar1 = 0x65b;
    }
    else {
      uVar1 = 0;
    }
    FUN_00538718(param_4,uVar1,iVar2,local_8);
    iVar2 = 0;
  }
  return iVar2;
}


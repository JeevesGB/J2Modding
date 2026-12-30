// FUN_0077feb3 at 0077feb3

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * __fastcall FUN_0077feb3(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  char *local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 1;
  piVar1 = (int *)FUN_007664a4();
  if (piVar1 == (int *)0x0) {
    FUN_00762a94(0xd,0xb3,0x41,s___crypto_asn1_asn1_gen_c_00c864bc,0x27d);
    return (int *)0x0;
  }
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_00c600fd;
  }
  switch(param_3) {
  case 1:
    if (param_1 == 1) {
      local_14 = 0;
      local_18 = 0;
      local_10 = param_2;
      iVar2 = FUN_00777c24(&local_18,piVar1 + 1);
      if (iVar2 != 0) goto LAB_007801a1;
      uVar4 = 0x29a;
      uVar3 = 0xb0;
      goto LAB_007801d9;
    }
    uVar4 = 0x292;
    uVar3 = 0xbe;
    break;
  case 2:
  case 10:
    if (param_1 == 1) {
      iVar2 = FUN_00777af4(0,param_2);
      piVar1[1] = iVar2;
      if (iVar2 != 0) goto LAB_007801a1;
      uVar4 = 0x2a8;
      uVar3 = 0xb4;
      goto LAB_007801d9;
    }
    uVar4 = 0x2a3;
    uVar3 = 0xb9;
    break;
  case 3:
  case 4:
    iVar2 = FUN_0076d34d();
    piVar1[1] = iVar2;
    if (iVar2 != 0) {
      if (param_1 == 3) {
        iVar2 = FUN_00777e8a(param_2,&local_c);
        if (iVar2 == 0) {
          uVar4 = 0x301;
          uVar3 = 0xb2;
          goto LAB_007801d9;
        }
        *(int *)(piVar1[1] + 8) = iVar2;
        *(undefined4 *)piVar1[1] = local_c;
        *(int *)(piVar1[1] + 4) = param_3;
      }
      else if (param_1 == 1) {
        FUN_0076cff8(iVar2,param_2,0xffffffff);
      }
      else {
        if ((param_1 != 4) || (param_3 != 3)) {
          uVar4 = 0x318;
          uVar3 = 0xaf;
          break;
        }
        iVar2 = FUN_0077f99a(param_2,0x2c,1,FUN_0077fbc0,iVar2);
        if (iVar2 == 0) {
          uVar4 = 0x310;
          uVar3 = 0xbc;
          goto LAB_007801d9;
        }
        local_8 = 0;
      }
      if ((param_3 == 3) && (local_8 != 0)) {
        *(uint *)(piVar1[1] + 0xc) = *(uint *)(piVar1[1] + 0xc) & 0xfffffff0;
        *(uint *)(piVar1[1] + 0xc) = *(uint *)(piVar1[1] + 0xc) | 8;
      }
      goto LAB_007801a1;
    }
    uVar4 = 0x2f8;
    uVar3 = 0x41;
    break;
  case 5:
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) goto LAB_007801a1;
    uVar4 = 0x28a;
    uVar3 = 0xb6;
    break;
  case 6:
    if (param_1 == 1) {
      iVar2 = FUN_0076c5a6(param_2,0);
      piVar1[1] = iVar2;
      if (iVar2 != 0) goto LAB_007801a1;
      uVar4 = 0x2b5;
      uVar3 = 0xb7;
      goto LAB_007801d9;
    }
    uVar4 = 0x2b0;
    uVar3 = 0xbf;
    break;
  default:
    uVar4 = 0x328;
    uVar3 = 0xc4;
    goto LAB_007801d9;
  case 0xc:
  case 0x13:
  case 0x14:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1e:
    if (param_1 == 1) {
      uVar3 = 0x1001;
    }
    else {
      if (param_1 != 2) {
        uVar4 = 0x2e3;
        uVar3 = 0xb1;
        break;
      }
      uVar3 = 0x1000;
    }
    uVar4 = FUN_0076650e(param_3);
    iVar2 = FUN_0077f477(piVar1 + 1,param_2,0xffffffff,uVar3,uVar4);
    if (0 < iVar2) {
LAB_007801a1:
      *piVar1 = param_3;
      return piVar1;
    }
    uVar4 = 0x2eb;
LAB_007800be:
    uVar3 = 0x41;
LAB_007801d9:
    FUN_00762a94(0xd,0xb3,uVar3,s___crypto_asn1_asn1_gen_c_00c864bc,uVar4);
    FUN_007627f2(2,s_string__00c864f4,param_2);
    goto LAB_007801f8;
  case 0x17:
  case 0x18:
    if (param_1 == 1) {
      iVar2 = FUN_0076d34d();
      piVar1[1] = iVar2;
      if (iVar2 == 0) {
        uVar4 = 0x2c3;
      }
      else {
        iVar2 = FUN_0076cff8(iVar2,param_2,0xffffffff);
        if (iVar2 != 0) {
          *(int *)(piVar1[1] + 4) = param_3;
          iVar2 = FUN_0076d53f(piVar1[1]);
          if (iVar2 != 0) goto LAB_007801a1;
          uVar4 = 0x2ce;
          uVar3 = 0xb8;
          goto LAB_007801d9;
        }
        uVar4 = 0x2c8;
      }
      goto LAB_007800be;
    }
    uVar4 = 0x2be;
    uVar3 = 0xc1;
  }
  FUN_00762a94(0xd,0xb3,uVar3,s___crypto_asn1_asn1_gen_c_00c864bc,uVar4);
LAB_007801f8:
  FUN_007664b0(piVar1);
  return (int *)0x0;
}


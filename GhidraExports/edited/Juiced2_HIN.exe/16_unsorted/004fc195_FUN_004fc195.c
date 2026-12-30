// FUN_004fc195 at 004fc195

void __thiscall FUN_004fc195(void *this,int param_1,undefined4 param_2)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  float10 fVar3;
  
  if (this == (void *)0x1d) {
    return;
  }
  uVar2 = 7;
  switch(this) {
  case (void *)0x0:
  case (void *)0x7:
    break;
  case (void *)0x1:
    uVar2 = 0;
    break;
  case (void *)0x2:
    fVar3 = FUN_0040d723();
    if ((fVar3 <= (float10)0.5) &&
       (iVar1 = __stricmp(*(char **)(*(int *)(*in_EAX + 8) + 8),"Driver X"), iVar1 != 0)) {
      if ((*(int *)(*(int *)(DAT_007992bc + 0x38) + 8) != *in_EAX) &&
         (*(int *)(*(int *)(DAT_007992bc + 0x38) + 0xc) != *in_EAX)) {
        uVar2 = 5;
        break;
      }
    }
    uVar2 = 4;
    break;
  case (void *)0x3:
    uVar2 = 6;
    break;
  case (void *)0x4:
    uVar2 = 1;
    break;
  case (void *)0x5:
    uVar2 = 2;
    break;
  case (void *)0x6:
    uVar2 = 3;
    break;
  case (void *)0x8:
    uVar2 = 8;
    break;
  case (void *)0x9:
    if (*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x20) == 0) {
      uVar2 = FUN_004010f2();
      uVar2 = (uVar2 & 0xff ^ 0xffffffff) & 1 | 10;
    }
    else {
      uVar2 = FUN_004010f2();
      uVar2 = (uVar2 & 0xff ^ 0xffffffff) & 1 | 0xc;
    }
    break;
  case (void *)0xa:
    uVar2 = 0xf;
    break;
  case (void *)0xb:
    fVar3 = FUN_0040d723();
    if (fVar3 <= (float10)0.5) {
      uVar2 = 0x11;
    }
    else {
      uVar2 = 0x10;
    }
    break;
  case (void *)0xc:
    uVar2 = 0x12;
    break;
  case (void *)0xd:
    uVar2 = 0x13;
    break;
  case (void *)0xe:
    uVar2 = 0x14;
    break;
  case (void *)0xf:
    uVar2 = 0x15;
    break;
  case (void *)0x10:
    __stricmp(*(char **)(*in_EAX + 4),"Char01");
    FUN_004f5cbc((int *)(DAT_007992b0 + 4));
    iVar1 = *(int *)(*in_EAX + 0x44);
    if (iVar1 == 1) {
      uVar2 = 0x16;
    }
    else if ((iVar1 == 2) || (((iVar1 != 3 && (iVar1 != 4)) && (iVar1 != 5)))) {
      uVar2 = 0x17;
    }
    else {
      uVar2 = 0x18;
    }
    break;
  case (void *)0x11:
    __stricmp(*(char **)(*in_EAX + 4),"Char01");
    FUN_004f5cbc((int *)(DAT_007992b0 + 4));
    iVar1 = *(int *)(*in_EAX + 0x44);
    if (iVar1 == 1) {
      uVar2 = 0x19;
    }
    else if ((iVar1 == 2) || (((iVar1 != 3 && (iVar1 != 4)) && (iVar1 != 5)))) {
      uVar2 = 0x1a;
    }
    else {
      uVar2 = 0x1b;
    }
    break;
  case (void *)0x12:
    __stricmp(*(char **)(*in_EAX + 4),"Char01");
    FUN_004f5cbc((int *)(DAT_007992b0 + 4));
    if (*(int *)(*in_EAX + 0x44) == 1) {
      uVar2 = 0x1c;
    }
    else {
      uVar2 = 0x1d;
    }
    break;
  case (void *)0x13:
    iVar1 = *(int *)(*in_EAX + 0x44);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        uVar2 = 0x1e;
      }
      else if (iVar1 == 2) {
        uVar2 = 0x1f;
      }
      else if (iVar1 == 3) {
        uVar2 = 0x20;
      }
      else if ((iVar1 == 4) || (iVar1 == 5)) {
        uVar2 = 0x21;
      }
    }
    break;
  case (void *)0x14:
    uVar2 = 0x22;
    break;
  case (void *)0x15:
    iVar1 = *(int *)(*in_EAX + 0x44);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        uVar2 = 0x23;
      }
      else if (iVar1 == 2) {
        uVar2 = 0x24;
      }
      else if (iVar1 == 3) {
        uVar2 = 0x25;
      }
      else if ((iVar1 == 4) || (iVar1 == 5)) {
        uVar2 = 0x26;
      }
    }
    break;
  case (void *)0x16:
    iVar1 = *(int *)(*in_EAX + 0x44);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        uVar2 = 0x27;
      }
      else if (iVar1 == 2) {
        uVar2 = 0x28;
      }
      else if (iVar1 == 3) {
        uVar2 = 0x29;
      }
      else if ((iVar1 == 4) || (iVar1 == 5)) {
        uVar2 = 0x2a;
      }
    }
    break;
  case (void *)0x17:
    iVar1 = *(int *)(*in_EAX + 0x44);
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        uVar2 = 0x2b;
      }
      else if (iVar1 == 2) {
        uVar2 = 0x2c;
      }
      else if (iVar1 == 3) {
        uVar2 = 0x2d;
      }
      else if ((iVar1 == 4) || (iVar1 == 5)) {
        uVar2 = 0x2e;
      }
    }
    break;
  case (void *)0x18:
    uVar2 = 0x2f;
    break;
  case (void *)0x19:
    uVar2 = 0x30;
    break;
  case (void *)0x1a:
    uVar2 = 0x31;
    break;
  case (void *)0x1b:
    uVar2 = 0x32;
    break;
  case (void *)0x1c:
    uVar2 = 0x6a;
    break;
  default:
    if ((int)this - 0x38U < 0x16) {
      uVar2 = (int)this - 5;
    }
    break;
  case (void *)0x1e:
    uVar2 = 0x65;
    break;
  case (void *)0x1f:
    uVar2 = 0x66;
    break;
  case (void *)0x20:
    uVar2 = 0x55;
    break;
  case (void *)0x21:
    uVar2 = 0x56;
    break;
  case (void *)0x22:
    uVar2 = 0x57;
    break;
  case (void *)0x23:
    uVar2 = 0x58;
    break;
  case (void *)0x24:
    uVar2 = 0x61;
    break;
  case (void *)0x25:
    uVar2 = 0x62;
    break;
  case (void *)0x26:
    uVar2 = 99;
    break;
  case (void *)0x27:
    uVar2 = 100;
    break;
  case (void *)0x28:
    uVar2 = 0x51;
    break;
  case (void *)0x29:
    uVar2 = 0x52;
    break;
  case (void *)0x2a:
    uVar2 = 0x53;
    break;
  case (void *)0x2b:
    uVar2 = 0x54;
    break;
  case (void *)0x2c:
    uVar2 = 0x5d;
    break;
  case (void *)0x2d:
    uVar2 = 0x5e;
    break;
  case (void *)0x2e:
    uVar2 = 0x5f;
    break;
  case (void *)0x2f:
    uVar2 = 0x60;
    break;
  case (void *)0x30:
    uVar2 = 0x4d;
    break;
  case (void *)0x31:
    uVar2 = 0x4e;
    break;
  case (void *)0x32:
    uVar2 = 0x4f;
    break;
  case (void *)0x33:
    uVar2 = 0x50;
    break;
  case (void *)0x34:
    uVar2 = 0x59;
    break;
  case (void *)0x35:
    uVar2 = 0x5a;
    break;
  case (void *)0x36:
    uVar2 = 0x5b;
    break;
  case (void *)0x37:
    uVar2 = 0x5c;
    break;
  case (void *)0x4e:
    uVar2 = 0x49;
    break;
  case (void *)0x4f:
    uVar2 = 0x4a;
    break;
  case (void *)0x50:
    uVar2 = 0x4b;
    break;
  case (void *)0x51:
    uVar2 = 0x4c;
    break;
  case (void *)0x52:
    uVar2 = 0x6b;
    break;
  case (void *)0x53:
    uVar2 = 0x6c;
    break;
  case (void *)0x54:
    uVar2 = 0x67;
    break;
  case (void *)0x55:
    uVar2 = 0x68;
    break;
  case (void *)0x56:
    uVar2 = 0x69;
    break;
  case (void *)0x57:
    uVar2 = 0x6d;
    break;
  case (void *)0x58:
    uVar2 = 0x6e;
    break;
  case (void *)0x59:
    uVar2 = 0x6f;
    break;
  case (void *)0x5a:
    uVar2 = 0x70;
    break;
  case (void *)0x5b:
    uVar2 = 0x71;
    break;
  case (void *)0x5c:
    uVar2 = 0x72;
    break;
  case (void *)0x5d:
    uVar2 = 0x73;
    break;
  case (void *)0x5e:
    uVar2 = 0x74;
    break;
  case (void *)0x5f:
    uVar2 = 0x75;
    break;
  case (void *)0x60:
    uVar2 = 0x76;
    break;
  case (void *)0x61:
    uVar2 = 0x77;
    break;
  case (void *)0x62:
    uVar2 = 0x78;
    break;
  case (void *)0x63:
    uVar2 = 0x79;
    break;
  case (void *)0x64:
    uVar2 = 0x7a;
    break;
  case (void *)0x65:
    uVar2 = 0x7b;
    break;
  case (void *)0x66:
    uVar2 = 0x7c;
    break;
  case (void *)0x67:
    uVar2 = 0x7d;
    break;
  case (void *)0x68:
    uVar2 = 0x7e;
    break;
  case (void *)0x69:
    uVar2 = 0x7f;
    break;
  case (void *)0x6a:
    uVar2 = 0x80;
    break;
  case (void *)0x6b:
    uVar2 = 0x81;
    break;
  case (void *)0x6c:
    uVar2 = 0x82;
    break;
  case (void *)0x6d:
    uVar2 = 0x83;
    break;
  case (void *)0x6e:
    uVar2 = 0x84;
    break;
  case (void *)0x6f:
    uVar2 = 0x85;
    break;
  case (void *)0x70:
    uVar2 = 0x86;
    break;
  case (void *)0x71:
    uVar2 = 0x87;
    break;
  case (void *)0x72:
    uVar2 = 0x88;
    break;
  case (void *)0x73:
    uVar2 = 0x89;
  }
  if ((**(int **)(DAT_007992bc + 0x5c) == 0) &&
     (*(int *)(*(int *)(DAT_007992bc + 0x60) + 0xb10) == 0)) {
    FUN_004fea4f(uVar2,param_1,param_2);
  }
  return;
}


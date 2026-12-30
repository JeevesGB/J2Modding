// FUN_0086f472 at 0086f472

undefined4
FUN_0086f472(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  if (param_1 == 0) {
    uVar1 = 0xe;
    goto LAB_0086f973;
  }
  if (param_1 == 1) {
    uVar1 = 0xe;
    if (param_2 != 16000) {
      if (param_2 != 24000) {
        bVar2 = param_2 == 32000;
LAB_0086f95f:
        uStack_10 = 3;
        if (!bVar2) {
          return 3;
        }
        goto LAB_0086f973;
      }
LAB_0086f569:
      uStack_10 = 2;
      goto LAB_0086f973;
    }
  }
  else if (param_1 == 2) {
    uStack_10 = 0x1c;
    uVar1 = uStack_10;
    if (param_2 != 24000) {
      if (param_2 != 32000) {
        bVar2 = param_2 == 48000;
        uVar1 = 0x1c;
        goto LAB_0086f95f;
      }
      goto LAB_0086f569;
    }
  }
  else {
    if (param_1 != 3) {
      return 6;
    }
    if (0x5140 < param_2) {
      if (param_2 < 0x68b1) {
        if (param_2 == 0x68b0) {
          uVar1 = 0x1a;
          uStack_10 = 0x2f;
        }
        else if (param_2 < 0x5dc1) {
          if (param_2 == 24000) {
            uVar1 = 0x18;
            uStack_10 = 7;
          }
          else if (param_2 == 0x52d0) {
            uVar1 = 0x14;
            uStack_10 = 0x24;
          }
          else if (param_2 == 0x5460) {
            uVar1 = 0x16;
            uStack_10 = 6;
          }
          else if (param_2 == 22000) {
            uVar1 = 0x16;
            uStack_10 = 0x25;
          }
          else if (param_2 == 0x5780) {
            uVar1 = 0x16;
            uStack_10 = 0x26;
          }
          else if (param_2 == 0x5910) {
            uVar1 = 0x16;
            uStack_10 = 0x27;
          }
          else if (param_2 == 0x5aa0) {
            uVar1 = 0x16;
            uStack_10 = 0x28;
          }
          else {
            if (param_2 != 0x5c30) {
              return 3;
            }
            uVar1 = 0x16;
            uStack_10 = 0x29;
          }
        }
        else if (param_2 == 0x5f50) {
          uVar1 = 0x18;
          uStack_10 = 0x2a;
        }
        else if (param_2 == 0x60e0) {
          uVar1 = 0x18;
          uStack_10 = 0x2b;
        }
        else if (param_2 == 0x6270) {
          uVar1 = 0x18;
          uStack_10 = 0x2c;
        }
        else if (param_2 == 0x6400) {
          uVar1 = 0x18;
          uStack_10 = 0x2d;
        }
        else if (param_2 == 26000) {
          uVar1 = 0x18;
          uStack_10 = 0x2e;
        }
        else {
          if (param_2 != 0x6720) {
            return 3;
          }
          uVar1 = 0x1a;
          uStack_10 = 8;
        }
      }
      else if (param_2 < 0x73a1) {
        if (param_2 == 0x73a0) {
          uVar1 = 0x1c;
          uStack_10 = 0x35;
        }
        else if (param_2 == 0x6a40) {
          uVar1 = 0x1a;
          uStack_10 = 0x30;
        }
        else if (param_2 == 0x6bd0) {
          uVar1 = 0x1a;
          uStack_10 = 0x31;
        }
        else if (param_2 == 28000) {
          uVar1 = 0x1a;
          uStack_10 = 0x32;
        }
        else if (param_2 == 0x6ef0) {
          uVar1 = 0x1a;
          uStack_10 = 0x33;
        }
        else if (param_2 == 0x7080) {
          uVar1 = 0x1c;
          uStack_10 = 9;
        }
        else {
          if (param_2 != 0x7210) {
            return 3;
          }
          uVar1 = 0x1c;
          uStack_10 = 0x34;
        }
      }
      else if (param_2 == 30000) {
        uVar1 = 0x1c;
        uStack_10 = 0x36;
      }
      else if (param_2 == 0x76c0) {
        uVar1 = 0x1c;
        uStack_10 = 0x37;
      }
      else if (param_2 == 0x7850) {
        uVar1 = 0x1c;
        uStack_10 = 0x38;
      }
      else if (param_2 == 0x79e0) {
        uVar1 = 0x1c;
        uStack_10 = 10;
      }
      else if (param_2 == 0x7b70) {
        uVar1 = 0x1c;
        uStack_10 = 0x39;
      }
      else {
        if (param_2 != 32000) {
          return 3;
        }
        uVar1 = 0x1c;
        uStack_10 = 0x3a;
      }
      goto LAB_0086f973;
    }
    if (param_2 == 0x5140) {
      uVar1 = 0x14;
      uStack_10 = 0x23;
      goto LAB_0086f973;
    }
    if (0x39d0 < param_2) {
      if (param_2 < 0x4651) {
        if (param_2 == 18000) {
          uVar1 = 0x12;
          uStack_10 = 0x1d;
        }
        else if (param_2 == 0x3b60) {
          uVar1 = 0x10;
          uStack_10 = 0x17;
        }
        else if (param_2 == 0x3cf0) {
          uVar1 = 0x10;
          uStack_10 = 0x18;
        }
        else if (param_2 == 16000) {
          uVar1 = 0x10;
          uStack_10 = 0x19;
        }
        else if (param_2 == 0x4010) {
          uVar1 = 0x10;
          uStack_10 = 0x1a;
        }
        else if (param_2 == 0x41a0) {
          uVar1 = 0x12;
          uStack_10 = 4;
        }
        else if (param_2 == 0x4330) {
          uVar1 = 0x12;
          uStack_10 = 0x1b;
        }
        else {
          if (param_2 != 0x44c0) {
            return 3;
          }
          uVar1 = 0x12;
          uStack_10 = 0x1c;
        }
      }
      else if (param_2 == 0x47e0) {
        uVar1 = 0x12;
        uStack_10 = 0x1e;
      }
      else if (param_2 == 0x4970) {
        uVar1 = 0x12;
        uStack_10 = 0x1f;
      }
      else if (param_2 == 0x4b00) {
        uVar1 = 0x14;
        uStack_10 = 5;
      }
      else if (param_2 == 0x4c90) {
        uVar1 = 0x14;
        uStack_10 = 0x20;
      }
      else if (param_2 == 20000) {
        uVar1 = 0x14;
        uStack_10 = 0x21;
      }
      else {
        if (param_2 != 0x4fb0) {
          return 3;
        }
        uVar1 = 0x14;
        uStack_10 = 0x22;
      }
      goto LAB_0086f973;
    }
    if (param_2 == 0x39d0) {
      uVar1 = 0x10;
      uStack_10 = 0x16;
      goto LAB_0086f973;
    }
    if (12000 < param_2) {
      if (param_2 == 0x3070) {
        uVar1 = 0xc;
        uStack_10 = 0x11;
      }
      else if (param_2 == 0x3200) {
        uVar1 = 0xc;
        uStack_10 = 0x12;
      }
      else if (param_2 == 0x3390) {
        uVar1 = 0xc;
        uStack_10 = 0x13;
      }
      else if (param_2 == 0x3520) {
        uVar1 = 0xc;
        uStack_10 = 0x14;
      }
      else if (param_2 == 14000) {
        uVar1 = 0xc;
        uStack_10 = 0x15;
      }
      else {
        if (param_2 != 0x3840) {
          return 3;
        }
        uVar1 = 0x10;
        uStack_10 = 3;
      }
      goto LAB_0086f973;
    }
    if (param_2 == 12000) {
      uVar1 = 0xc;
      goto LAB_0086f569;
    }
    if (param_2 == 0x2260) {
      uVar1 = 0xc;
      uStack_10 = 0x3b;
      goto LAB_0086f973;
    }
    if (param_2 != 0x2580) {
      if (param_2 == 10000) {
        uStack_10 = 0xc;
        uVar1 = uStack_10;
      }
      else if (param_2 == 0x28a0) {
        uVar1 = 0xc;
        uStack_10 = 0xd;
      }
      else if (param_2 == 0x2a30) {
        uVar1 = 0xc;
        uStack_10 = 0xe;
      }
      else if (param_2 == 0x2bc0) {
        uVar1 = 0xc;
        uStack_10 = 0xf;
      }
      else {
        if (param_2 != 0x2d50) {
          return 3;
        }
        uVar1 = 0xc;
        uStack_10 = 0x10;
      }
      goto LAB_0086f973;
    }
    uVar1 = 0xc;
  }
  uStack_10 = 1;
LAB_0086f973:
  *param_3 = uVar1;
  *param_4 = uStack_10;
  *param_5 = param_2 / 0x32;
  return 0;
}


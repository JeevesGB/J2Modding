// FUN_00948f3d at 00948f3d

undefined4 FUN_00948f3d(void)

{
  undefined4 uVar1;
  short sVar2;
  byte bVar3;
  int in_stack_00000010;
  uint in_stack_00000014;
  short sStack00000018;
  undefined4 uVar4;
  
  bVar3 = (in_stack_00000014 & 1) != 0;
  if ((in_stack_00000014 & 0x10) != 0) {
    bVar3 = bVar3 | 4;
  }
  uVar1 = 2;
  if ((in_stack_00000014 & 2) != 0) {
    bVar3 = bVar3 | 2;
  }
  if ((in_stack_00000014 & 0x20) != 0) {
    bVar3 = bVar3 | 8;
  }
  if ((in_stack_00000014 & 0x40) != 0) {
    bVar3 = bVar3 | 0x10;
  }
  if ((in_stack_00000014 & 8) != 0) {
    bVar3 = bVar3 | 0x20;
  }
  if ((in_stack_00000014 & 4) != 0) {
    bVar3 = bVar3 | 0x40;
  }
  sVar2 = (short)((uint)_sStack00000018 >> 0x10);
  if (in_stack_00000010 == 0x200) {
    uVar4 = 0x33;
    uVar1 = 0;
    goto LAB_00949039;
  }
  if (in_stack_00000010 == 0x201) {
    uVar4 = 0x30;
  }
  else if (in_stack_00000010 == 0x202) {
    uVar4 = 0x31;
  }
  else {
    if (in_stack_00000010 != 0x203) {
      if (in_stack_00000010 == 0x204) {
        uVar4 = 0x30;
      }
      else if (in_stack_00000010 == 0x205) {
        uVar4 = 0x31;
      }
      else if (in_stack_00000010 == 0x206) {
        uVar4 = 0x32;
      }
      else {
        if (in_stack_00000010 == 0x207) {
          uVar4 = 0x30;
        }
        else if (in_stack_00000010 == 0x208) {
          uVar4 = 0x31;
        }
        else {
          if (in_stack_00000010 != 0x209) {
            if (in_stack_00000010 == 0x20b) {
              uVar4 = 0x30;
            }
            else if (in_stack_00000010 == 0x20c) {
              uVar4 = 0x31;
            }
            else {
              if (in_stack_00000010 != 0x20d) {
                if (in_stack_00000010 == 0x20a) {
                  FUN_00948c4c((int)(short)(in_stack_00000014 >> 0x10),bVar3,(int)sStack00000018,
                               (int)sVar2);
                  return 0;
                }
                return 0x80070057;
              }
              uVar4 = 0x32;
            }
            uVar1 = FUN_00948e52(in_stack_00000014 >> 0x10);
            goto LAB_00949039;
          }
          uVar4 = 0x32;
        }
        uVar1 = 4;
      }
      goto LAB_00949039;
    }
    uVar4 = 0x32;
  }
  uVar1 = 1;
LAB_00949039:
  FUN_00948c0e(uVar4,uVar1,bVar3,(int)sStack00000018,(int)sVar2);
  return 0;
}


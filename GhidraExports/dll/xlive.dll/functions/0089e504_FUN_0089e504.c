// FUN_0089e504 at 0089e504

void __fastcall FUN_0089e504(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_208 [512];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0089e378();
  if (-1 < iVar1) {
    iVar1 = FUN_009c8ee7(local_208,0xff);
    if (iVar1 < 0) {
      puVar2 = (undefined1 *)FUN_00939ea7(DAT_00a79abc[0x168],7);
    }
    else {
      puVar2 = local_208;
    }
    iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 8),puVar2);
    if (-1 < iVar1) {
      iVar1 = FUN_009c90f7(DAT_00a79abc[0x16],local_208,0xff);
      if (iVar1 < 0) {
        puVar2 = (undefined1 *)FUN_00939ea7(DAT_00a79abc[0x168],7);
      }
      else {
        puVar2 = local_208;
      }
      iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0xc),puVar2);
      if (-1 < iVar1) {
        iVar1 = FUN_009c8ded(local_208,0xff);
        if (iVar1 < 0) {
          puVar2 = (undefined1 *)FUN_00939ea7(DAT_00a79abc[0x168],7);
        }
        else {
          puVar2 = local_208;
        }
        iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x10),puVar2);
        if (-1 < iVar1) {
          iVar1 = FUN_009c9183(local_208,0xff);
          if (iVar1 < 0) {
            puVar2 = (undefined1 *)FUN_00939ea7(DAT_00a79abc[0x168],7);
          }
          else {
            puVar2 = local_208;
          }
          iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x14),puVar2);
          if (-1 < iVar1) {
            iVar1 = FUN_009c927b(local_208,0xff);
            if (iVar1 < 0) {
              puVar2 = (undefined1 *)FUN_00939ea7(DAT_00a79abc[0x168],7);
            }
            else {
              puVar2 = local_208;
            }
            iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x18),puVar2);
            if (-1 < iVar1) {
              iVar1 = FUN_009c9229(local_208,0xff);
              if (iVar1 < 0) {
                puVar2 = (undefined1 *)FUN_00939ea7(DAT_00a79abc[0x168],7);
              }
              else {
                puVar2 = local_208;
              }
              iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x1c),puVar2);
              if (-1 < iVar1) {
                iVar1 = FUN_009c908c(local_208,0xff);
                if (iVar1 < 0) {
                  puVar2 = (undefined1 *)FUN_00939ea7(DAT_00a79abc[0x168],7);
                }
                else {
                  puVar2 = local_208;
                }
                iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x20),puVar2);
                if (-1 < iVar1) {
                  if (DAT_00a79abc[0x1a] == 6) {
                    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x24),0);
                    if (((iVar1 < 0) ||
                        (iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x28),0), iVar1 < 0)) ||
                       (iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),0), iVar1 < 0))
                    goto LAB_0089e7cc;
                    iVar1 = FUN_0089e2bc();
                  }
                  else {
                    iVar1 = FUN_009c8eaa(local_208,0xff);
                    if (iVar1 < 0) {
                      puVar2 = (undefined1 *)FUN_00939ea7(DAT_00a79abc[0x168],7);
                    }
                    else {
                      puVar2 = local_208;
                    }
                    iVar1 = FUN_00883e75(*(undefined4 *)(param_1 + 0x28),puVar2);
                  }
                  if (((-1 < iVar1) &&
                      (iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x30),0), -1 < iVar1)) &&
                     ((iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),0), -1 < iVar1 &&
                      (iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x38),0), -1 < iVar1)))) {
                    (**(code **)(*DAT_00a79abc + 4))(6);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0089e7cc:
  FUN_0045228a();
  return;
}


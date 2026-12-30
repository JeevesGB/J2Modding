// FUN_00501252 at 00501252

void FUN_00501252(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  undefined1 local_118 [4];
  undefined4 *local_114;
  undefined4 local_110;
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_114 = param_3;
  local_10c = 0;
  if (param_1 == 0) {
    pwVar2 = L"defaultsystemimage.png";
  }
  else {
    if (param_1 != 1) {
      local_10c = -0x7ff8ffa9;
      goto LAB_00501357;
    }
    pwVar2 = L"dashicon.png";
  }
  piVar1 = &DAT_00a6e2f0 + param_1 * 3;
  if (*piVar1 == 0) {
    local_10c = FUN_00501197(DAT_00a6e1ec,&DAT_00403140,pwVar2,local_108,0x80);
    if (-1 < local_10c) {
      local_10c = FUN_00968326(local_108,&local_110,local_118);
      if (-1 < local_10c) {
        uVar3 = FUN_00967cb3(local_110);
        *(undefined4 *)(&DAT_00a6e2f4 + param_1 * 0xc) = uVar3;
        local_10c = FUN_00967c33(local_110,piVar1);
        if (-1 < local_10c) {
          FUN_00967c59(local_110,*piVar1);
        }
        FUN_00967cec(local_110);
      }
    }
  }
  *param_2 = *piVar1;
  if (local_114 != (undefined4 *)0x0) {
    *local_114 = *(undefined4 *)(&DAT_00a6e2f4 + param_1 * 0xc);
  }
LAB_00501357:
  FUN_0045228a();
  return;
}


// FUN_004d7513 at 004d7513

uint FUN_004d7513(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  wchar_t *pwVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
    uVar5 = 0x8000ffff;
  }
  else {
    iVar2 = thunk_FUN_005453b2();
    if (iVar2 == 0) {
      param_1 = (undefined4 *)0x0;
      uVar5 = Ordinal_5265(*puVar1,0xf5,&param_1);
      if (uVar5 == 0x525) {
        param_1 = (undefined4 *)0x1;
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        if (param_1 == (undefined4 *)0x0) {
          uVar5 = 0x80070005;
        }
        else {
          uVar4 = FUN_005440a4();
          FUN_004fead8(&local_c,local_10);
          iVar2 = FUN_0096e3d6();
          pwVar3 = *(wchar_t **)(local_c + iVar2 * 4);
          if (pwVar3 == (wchar_t *)0x0) {
            pwVar3 = L"en-us";
          }
          uVar5 = FUN_004d71dc(puVar1[2],uVar4,pwVar3,&local_8);
          if ((-1 < (int)uVar5) &&
             (uVar5 = FUN_004d73c0(local_8,puVar1[1],puVar1[3],puVar1[4]), local_8 != 0)) {
            FUN_005431b5(local_8);
          }
        }
      }
      else if (0 < (int)uVar5) {
        uVar5 = uVar5 & 0xffff | 0x80070000;
      }
    }
    else {
      uVar5 = 0x80004004;
    }
  }
  iVar2 = puVar1[5];
  puVar1[5] = 0;
  FUN_005430c2(puVar1);
  if (iVar2 != 0) {
    if ((int)uVar5 < 0) {
      uVar4 = 0x65b;
    }
    else {
      uVar4 = 0;
    }
    FUN_00538718(iVar2,uVar4,uVar5,0);
  }
  return uVar5;
}


// FUN_0088ec5a at 0088ec5a

void __fastcall FUN_0088ec5a(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  FUN_0088ebda();
  local_8 = 0;
  local_c = 0;
  iVar1 = FUN_009c63be(*(undefined4 *)(DAT_00a799b4 + 0x58),(undefined4 *)(param_1 + 0x420),&local_8
                       ,0);
  if (-1 < iVar1) {
    FUN_00547c82(param_1 + 0x424,0x1b,L"memory://%X,%X",*(undefined4 *)(param_1 + 0x420),local_8);
  }
  iVar1 = FUN_009c63be(*(undefined4 *)(DAT_00a799b4 + 0x58),(undefined4 *)(param_1 + 0x45c),&local_c
                       ,1);
  if (-1 < iVar1) {
    FUN_00547c82(param_1 + 0x460,0x1b,L"memory://%X,%X",*(undefined4 *)(param_1 + 0x45c),local_c);
  }
  if (*(short *)(param_1 + 0x424) != 0) {
    FUN_00953219(*(undefined4 *)(param_1 + 0x40c),(short *)(param_1 + 0x424));
  }
  if (*(short *)(param_1 + 0x460) != 0) {
    FUN_00953219(*(undefined4 *)(param_1 + 0x410),(short *)(param_1 + 0x460));
  }
  return;
}


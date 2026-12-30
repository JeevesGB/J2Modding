// FUN_00523cda at 00523cda

void FUN_00523cda(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = uVar2;
    if (uVar2 == 0xffffffff) {
      uVar1 = 9;
    }
    FUN_00552420(param_1,(&PTR_s_DNA_Helix_Ball_L_Blue04_0076cdb8)[uVar1]);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  return;
}


// FUN_00401f5b at 00401f5b

void FUN_00401f5b(void)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  iVar1 = FUN_00402447();
  if ((iVar1 == 0) || (*(int *)(in_EAX + 0x10) != 0)) {
    uVar2 = FUN_004010f2();
    uVar2 = uVar2 % 5;
    if (uVar2 == 1) {
      pcVar3 = "MusicDoctorz-mobb_wit_it";
    }
    else if (uVar2 == 2) {
      pcVar3 = "MusicDoctorz-open_sees";
    }
    else if (uVar2 == 3) {
      pcVar3 = "MusicDoctorz-pretty_boy";
    }
    else if (uVar2 == 4) {
      pcVar3 = "MusicDoctorz-students_of";
    }
    else {
      pcVar3 = "MusicDoctorz-hit_da_flo";
    }
    FUN_00401ec8(pcVar3);
    *(undefined4 *)(in_EAX + 0x10) = 0;
  }
  return;
}


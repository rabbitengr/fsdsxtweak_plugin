rem This builds the interior model
"F:\FSDS_V3.5\fsdsxtweak.exe" "F:\FSDS_V3.5\ss_interior.cfg" "F:\FSDS_V3.5\_temp_interior.x" "F:\FSDS_V3.5\_interior.x"
copy /y "F:\FSDS_V3.5\_temp_interior.xanim" "F:\FSDS_V3.5\_interior.xanim"
"C:\Program Files\Microsoft Games\Microsoft Flight Simulator X SDK\SDK\Environment Kit\Modeling SDK\3DSM7\Plugins\XToMdl.exe" /xanim /dict:"F:\FSDS_V3.5\my_modeldef.xml" "F:\FSDS_V3.5\_interior.x"
copy /y "F:\FSDS_V3.5\_interior.mdl" "D:\fsx\SimObjects\Airplanes\starshipdev\model\starship 2000a_Interior.mdl" 
pause

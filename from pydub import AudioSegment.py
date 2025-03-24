from pydub import AudioSegment
from pydub.playback import play

# Load the audio file (replace 'input_audio.wav' with your audio file)
audio = AudioSegment.from_file("input.wav")

# Speed up the audio to create a robotic effect
robotic_audio = audio.speedup(playback_speed=1.5)  # Adjust the playback speed as needed

# Play the robotic audio
play(robotic_audio)
